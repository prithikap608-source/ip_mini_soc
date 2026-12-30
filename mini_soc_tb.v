
`timescale 1ns/1ps

module mini_soc_tb;

    reg clk;
    reg reset;
    reg start;
    reg [7:0] user_input;

    wire [7:0] soc_out;
    wire gps_en;
    wire wifi_en;
    wire bluetooth_en;
    wire torch_en;
    wire [7:0] count_out;
    wire done;

    integer errors;

    // DUT: Device Under Test
    mini_soc dut (
        .clk(clk),
        .reset(reset),
        .start(start),
        .user_input(user_input),
        .soc_out(soc_out),
        .gps_en(gps_en),
        .wifi_en(wifi_en),
        .bluetooth_en(bluetooth_en),
        .torch_en(torch_en),
        .count_out(count_out),
        .done(done)
    );

    // 10 ns clock period
    always #5 clk = ~clk;

    // Apply one input transaction
    task run_test;
        input [7:0] value;
        input [1:0] expected_destination;
        integer timeout;
        begin
            // Ensure start has returned low
            @(negedge clk);
            start = 1'b0;
            user_input = value;

            // Start a new transaction
            @(negedge clk);
            start = 1'b1;

            @(negedge clk);
            start = 1'b0;

            // Wait for counter completion
            timeout = 0;
            while ((done !== 1'b1) && (timeout < 300)) begin
                @(negedge clk);
                timeout = timeout + 1;
            end

            if (done !== 1'b1) begin
                $display("FAIL: Input=%0d, counter timeout", value);
                errors = errors + 1;
            end
            else begin
                // Allow command, UART model, decoder and outputs
                // to propagate through their clocked stages.
                repeat (5) @(negedge clk);

                $display(
                    "Input=%0d Count=%0d Done=%b GPS=%b WIFI=%b BT=%b TORCH=%b SOC_OUT=%h",
                    value, count_out, done,
                    gps_en, wifi_en, bluetooth_en, torch_en, soc_out
                );

                case (expected_destination)
                    2'b00: begin
                        if (gps_en !== 1'b1 ||
                            wifi_en !== 1'b0 ||
                            bluetooth_en !== 1'b0 ||
                            torch_en !== 1'b0 ||
                            soc_out !== 8'hA0) begin
                            $display("FAIL: GPS selection for input %0d", value);
                            errors = errors + 1;
                        end
                    end

                    2'b01: begin
                        if (gps_en !== 1'b0 ||
                            wifi_en !== 1'b1 ||
                            bluetooth_en !== 1'b0 ||
                            torch_en !== 1'b0 ||
                            soc_out !== 8'hB1) begin
                            $display("FAIL: WIFI selection for input %0d", value);
                            errors = errors + 1;
                        end
                    end

                    2'b10: begin
                        if (gps_en !== 1'b0 ||
                            wifi_en !== 1'b0 ||
                            bluetooth_en !== 1'b1 ||
                            torch_en !== 1'b0 ||
                            soc_out !== 8'hC2) begin
                            $display("FAIL: BLUETOOTH selection for input %0d", value);
                            errors = errors + 1;
                        end
                    end

                    2'b11: begin
                        if (gps_en !== 1'b0 ||
                            wifi_en !== 1'b0 ||
                            bluetooth_en !== 1'b0 ||
                            torch_en !== 1'b1 ||
                            soc_out !== 8'hD3) begin
                            $display("FAIL: TORCH selection for input %0d", value);
                            errors = errors + 1;
                        end
                    end
                endcase

                // Verify counter reached the requested input
                if (count_out !== value) begin
                    $display(
                        "FAIL: Counter expected %0d, got %0d",
                        value, count_out
                    );
                    errors = errors + 1;
                end
            end

            // Leave time before the next transaction
            repeat (2) @(negedge clk);
        end
    endtask

    initial begin
        clk = 1'b0;
        reset = 1'b1;
        start = 1'b0;
        user_input = 8'd0;
        errors = 0;

        // Reset the entire design
        repeat (3) @(negedge clk);
        reset = 1'b0;

        // No input / no destination selected
        #1;
        if (soc_out !== 8'bxxxxxxxx) begin
            $display("INFO: Initial SOC_OUT=%b", soc_out);
        end
        else begin
            $display("PASS: SOC_OUT is unknown before selection");
        end

        // Required mapping tests
        run_test(8'd0, 2'b00); // 0 -> GPS
        run_test(8'd1, 2'b01); // 1 -> Wi-Fi
        run_test(8'd2, 2'b10); // Even -> Bluetooth
        run_test(8'd3, 2'b11); // Odd -> Torch
        run_test(8'd4, 2'b10); // Even -> Bluetooth
        run_test(8'd5, 2'b11); // Odd -> Torch

        if (errors == 0)
            $display("\nALL TESTS PASSED");
        else
            $display("\nTESTS FAILED: %0d errors", errors);

        $finish;
    end

    // Generate waveform for GTKWave
    initial begin
        $dumpfile("mini_soc.vcd");
        $dumpvars(0, mini_soc_tb);
    end

endmodule
