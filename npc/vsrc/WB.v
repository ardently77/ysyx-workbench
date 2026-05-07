`include "Define.v"

module WB(
   
    input wire Invilid_i,
    input wire Mem_Wr_i,
    input wire [`MaskBus-1:0] Wmask_i,
    input wire [`MaskBus-1:0] Rmask,
    input wire [`DataBus-1:0] Mem_Wdata_i,
    input wire [`MemAddr-1:0] Mem_Waddr_i,
    output wire Invilid_o,
    output wire Mem_Wr_o,
    output wire [`MaskBus-1:0] Wmask_o,
    output wire [`MemAddr-1:0] Mem_Waddr_o,
    output wire [`DataBus-1:0] Mem_Wdata_o,

    input wire [`DataBus-1:0] Mem_Rdata,
    input wire Mem_To_Reg,

    input wire [`DataBus-1:0] Csr_Rdata,
    input wire Csr_To_Reg,

    input wire [`DataBus-1:0] Alu_Result,

    input wire [`DataBus-1:0] Pc,
    input wire Next_Pc_To_Reg,

    input wire Reg_Wr_i,
    input wire [`RegAddr-1:0] Reg_Waddr_i,
    output wire Reg_Wr_o,
    output wire [`RegAddr-1:0] Reg_Waddr_o,
    output wire [`DataBus-1:0] Reg_Wdata_o

);
    import "DPI-C" function void judge_rf_rd(input judge_rd_0);
    always @(*) begin
        if(Reg_Waddr_o == 0) judge_rf_rd(0);
        else judge_rf_rd(1);
    end

    assign Reg_Wdata_o = Mem_To_Reg ? (Rmask == 1 ? {24'b0,Mem_Rdata[7:0]} : 
                                       Rmask == 2 ? {{16{Mem_Rdata[15]}},Mem_Rdata[15:0]} :
                                       Rmask == 3 ? {16'b0,Mem_Rdata[15:0]} :
                                       Rmask == 4 ? {{24{Mem_Rdata[7]}},Mem_Rdata[7:0]}:
                                       Mem_Rdata)
                          : Next_Pc_To_Reg ? Pc + 4
                          : Csr_To_Reg ? Csr_Rdata
                          : Alu_Result;
    assign Reg_Wr_o = Reg_Wr_i;
    assign Reg_Waddr_o = Reg_Waddr_i;
    
    assign Invilid_o = Invilid_i;
    assign Mem_Wr_o = Mem_Wr_i;
    assign Wmask_o = Wmask_i;
    assign Mem_Wdata_o = Mem_Wdata_i;
    assign Mem_Waddr_o = Mem_Waddr_i;


endmodule