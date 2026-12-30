module uart_block (
    input  wire       clk,
    input  wire       reset,
    input  wire [7:0] tx_data,
    input  wire       tx_valid,
    output reg  [7:0] rx_data,
    output reg        rx_valid
);
    always @(posedge clk) begin
        if (reset) begin
            rx_data  <= 8'h00;
            rx_valid <= 1'b0;
        end
        else begin
            rx_valid <= tx_valid;

            if (tx_valid)
                rx_data <= tx_data;
        end
    end
endmodule
