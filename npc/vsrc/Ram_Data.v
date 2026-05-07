`include "Define.v"

module Ram_Data(

    input wire invilid,
    input wire wen,
    input wire [`MaskBus-1:0] wmask,
    input wire [`DataBus-1:0] addr,
    input wire [`DataBus-1:0] wdata,

    output reg [`DataBus-1:0] rdata 

);

    import "DPI-C" function int pmem_read(input int addr);
    import "DPI-C" function void pmem_write(input int addr, input int data, input int wmask);
    always @(invilid or wen or addr or wdata or wmask) begin
        if (invilid) begin
            rdata = pmem_read(addr);
        end
        else rdata = 0;
        if (wen) begin
            pmem_write(addr, wdata, wmask);
        end       
    end
    
endmodule