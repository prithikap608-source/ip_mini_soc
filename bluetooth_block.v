module bluetooth_block (
    input  wire       clk,
    input  wire       reset,
    input  wire       enable,
    output reg  [7:0] bluetooth_out
);
    always @(posedge clk) begin
        if (reset)
            bluetooth_out <= 8'h00;
        else if (enable)
            bluetooth_out <= 8'hC2;
        else
            bluetooth_out <= 8'h00;
    end
endmodule
