module comparator (
    input  wire [7:0] count,
    input  wire [7:0] limit,
    output wire       reached
);
    assign reached = (count >= limit);
endmodule
