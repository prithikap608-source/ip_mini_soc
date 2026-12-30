module wifi_block (
    input  wire       clk,
    input  wire       reset,
    input  wire       enable,
    output reg  [7:0] wifi_out
);
    always @(posedge clk) begin
        if (reset)
            wifi_out <= 8'h00;
        else if (enable)
            wifi_out <= 8'hB1;
        else
            wifi_out <= 8'h00;
    end
endmodule
