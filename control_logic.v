module control_logic (
    input  wire       clk,
    input  wire       reset,
    input  wire       start,
    input  wire       done,
    input  wire [7:0] user_input,
    output reg  [1:0] destination,
    output reg  [7:0] command,
    output reg        command_valid
);
    localparam GPS       = 2'b00;
    localparam WIFI      = 2'b01;
    localparam BLUETOOTH = 2'b10;
    localparam TORCH     = 2'b11;

    reg sent;

    always @(posedge clk) begin
        if (reset) begin
            destination   <= GPS;
            command       <= 8'h00;
            command_valid <= 1'b0;
            sent          <= 1'b0;
        end
        else begin
            command_valid <= 1'b0;

            if (start) begin
                sent <= 1'b0;
            end
            else if (done && !sent) begin
                if (user_input == 8'd0)
                    destination <= GPS;
                else if (user_input == 8'd1)
                    destination <= WIFI;
                else if (user_input[0] == 1'b0)
                    destination <= BLUETOOTH;
                else
                    destination <= TORCH;

                case (user_input)
                    8'd0:    command <= 8'h00;
                    8'd1:    command <= 8'h01;
                    default: begin
                        if (user_input[0] == 1'b0)
                            command <= 8'h02;
                        else
                            command <= 8'h03;
                    end
                endcase

                command_valid <= 1'b1;
                sent          <= 1'b1;
            end
        end
    end
endmodule
