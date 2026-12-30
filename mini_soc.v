module mini_soc (
    input  wire       clk,
    input  wire       reset,
    input  wire       start,
    input  wire [7:0] user_input,

    output wire [7:0] soc_out,
    output wire       gps_en,
    output wire       wifi_en,
    output wire       bluetooth_en,
    output wire       torch_en,
    output wire [7:0] count_out,
    output wire       done
);
    wire [7:0] stored_input;
    wire [7:0] command;
    wire [7:0] uart_rx_data;

    wire       start_pulse;
    wire       reached;
    wire       command_valid;
    wire       uart_rx_valid;

    wire [1:0] destination;

    wire [7:0] gps_out;
    wire [7:0] wifi_out;
    wire [7:0] bluetooth_out;
    wire [7:0]  torch_out;

    reg start_prev;

    // Generate one-clock pulse from start input.
    // start should be asserted for at least one clock edge.
    always @(posedge clk) begin
        if (reset)
            start_prev <= 1'b0;
        else
            start_prev <= start;
    end

    assign start_pulse = start & ~start_prev;

    // Input storage
    input_dff u_dff (
        .clk(clk),
        .reset(reset),
        .start(start_pulse),
        .data_in(user_input),
        .data_out(stored_input)
    );

    // Compare counter against stored input
    comparator u_comparator (
        .count(count_out),
        .limit(stored_input),
        .reached(reached)
    );

    // Counter
    counter_unit u_counter (
        .clk(clk),
        .reset(reset),
        .start(start_pulse),
        .reached(reached),
        .count(count_out),
        .done(done)
    );

    // Destination decision and command generation
    control_logic u_control (
        .clk(clk),
        .reset(reset),
        .start(start_pulse),
        .done(done),
        .user_input(stored_input),
        .destination(destination),
        .command(command),
        .command_valid(command_valid)
    );

    // UART functional model
    uart_block u_uart (
        .clk(clk),
        .reset(reset),
        .tx_data(command),
        .tx_valid(command_valid),
        .rx_data(uart_rx_data),
        .rx_valid(uart_rx_valid)
    );

    // Decode received command
    destination_decoder u_decoder (
        .clk(clk),
        .reset(reset),
        .start(start_pulse),
        .data_in(uart_rx_data),
        .valid(uart_rx_valid),
        .gps_en(gps_en),
        .wifi_en(wifi_en),
        .bluetooth_en(bluetooth_en),
        .torch_en(torch_en)
    );

    // Destination blocks
    gps_block u_gps (
        .clk(clk),
        .reset(reset),
        .enable(gps_en),
        .gps_out(gps_out)
    );

    wifi_block u_wifi (
        .clk(clk),
        .reset(reset),
        .enable(wifi_en),
        .wifi_out(wifi_out)
    );

    bluetooth_block u_bluetooth (
        .clk(clk),
        .reset(reset),
        .enable(bluetooth_en),
        .bluetooth_out(bluetooth_out)
    );

    torch_block u_torch (
        .clk(clk),
        .reset(reset),
        .enable(torch_en),
        .torch_out(torch_out)
    );

    // No destination selected => unknown output in simulation
    assign soc_out =
        gps_en       ? gps_out       :
        wifi_en      ? wifi_out      :
        bluetooth_en ? bluetooth_out :
        torch_en     ? torch_out :
                       8'bx;

endmodule
