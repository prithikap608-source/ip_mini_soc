module torch_block (
    input  wire       clk,
    input  wire       reset,
    input  wire       enable,
    output reg  [7:0] torch_out
);

always @(posedge clk) begin
    if (reset)
        torch_out <= 8'h00;
    else if (enable)
        torch_out <= 8'hD3;
    else
        torch_out <= 8'h00;
end
endmodule
