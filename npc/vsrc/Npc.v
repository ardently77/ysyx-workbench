`include "Define.v"

module Npc(

    input wire clk,
    input wire rst

);

    wire [`DataBus-1:0] Inst_Addr;
    wire [`DataBus-1:0] Inst;

    Rom_Inst rom_inst(
        .rst(rst),
        .Inst_Addr(Inst_Addr),
        .Inst(Inst)
    );
     
    wire invilid;
    wire wen;
    wire [`MaskBus-1:0] wmask;
    wire [`DataBus-1:0] addr;
    wire [`DataBus-1:0] wdata;
    wire [`DataBus-1:0] rdata;

    Ram_Data ram_data(
        .invilid(invilid),
        .wen(wen),
        .wmask(wmask),
        .addr(addr),
        .wdata(wdata),
        .rdata(rdata)
    );

    Cpu cpu(
        .clk(clk),
        .rst(rst),
            
        .Inst_Addr(Inst_Addr),
        .Inst(Inst),
            
        .Invilid(invilid),    
        .Ram_data_Wr(wen),
        .Wmask(wmask),
        .Ram_data_Addr(addr),
        .Ram_data_Wdata(wdata),
        .Ram_data_Rdata(rdata)
    );
    
endmodule