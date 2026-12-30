module input_dff (
    input  wire       clk,
    input  wire       reset,
    input  wire       start,
    input  wire [7:0] data_in,
    output reg  [7:0] data_out
);
    always @(posedge clk) begin
        if (reset)
            data_out <= 8'd0;
        else if (start)
            data_out <= data_in;
    end
endmodule
