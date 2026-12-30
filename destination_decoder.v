module destination_decoder (
    input  wire       clk,
    input  wire       reset,
    input  wire       start,
    input  wire [7:0] data_in,
    input  wire       valid,
    output reg        gps_en,
    output reg        wifi_en,
    output reg        bluetooth_en,
    output reg        torch_en
);
    always @(posedge clk) begin
        if (reset || start) begin
            gps_en       <= 1'b0;
            wifi_en      <= 1'b0;
            bluetooth_en <= 1'b0;
            torch_en     <= 1'b0;
        end
        else if (valid) begin
            gps_en       <= (data_in == 8'h00);
            wifi_en      <= (data_in == 8'h01);
            bluetooth_en <= (data_in == 8'h02);
            torch_en     <= (data_in == 8'h03);
        end
    end
endmodule
