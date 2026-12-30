module counter_unit (
    input  wire       clk,
    input  wire       reset,
    input  wire       start,
    input  wire       reached,
    output reg  [7:0] count,
    output reg        done
);
    reg active;

    always @(posedge clk) begin
        if (reset) begin
            count  <= 8'd0;
            done   <= 1'b0;
            active <= 1'b0;
        end
        else if (start) begin
            count  <= 8'd0;
            done   <= 1'b0;
            active <= 1'b1;
        end
        else if (active && !done) begin
            if (reached) begin
                done   <= 1'b1;
                active <= 1'b0;
            end
            else begin
                count <= count + 1'b1;
            end
        end
    end
endmodule
