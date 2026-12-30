module gps_block (
    input  wire       clk,
    input  wire       reset,
    input  wire       enable,
    output reg  [7:0] gps_out
);
    always @(posedge clk) begin
        if (reset)
            gps_out <= 8'h00;
        else if (enable)
            gps_out <= 8'hA0;
        else
            gps_out <= 8'h00;
    end
endmodule
