`include "Define.v"

module Cpu(
    input wire clk,
    input wire rst,

    output wire [`DataBus-1:0] Inst_Addr,
    input wire [`DataBus-1:0] Inst,
    
    output wire Invilid,
    output wire Ram_data_Wr,
    output wire [`MaskBus-1:0] Wmask,
    output wire [`MemAddr-1:0] Ram_data_Addr,
    output wire [`DataBus-1:0] Ram_data_Wdata,
    input wire [`DataBus-1:0]  Ram_data_Rdata

);

    wire Jal_Jump;
    wire Jalr_Jump;
    wire Branchy;
    wire Branchn;
    wire Branchn_min;
    wire Branchy_min;
    wire Branch_u;
    wire Flag_Zero;
    wire Flag_Overflow;
    wire Flag_Carry;
    wire [`DataBus-1:0] Imm;
    wire [`DataBus-1:0] Pc;

    wire [`Ctrl_Alu_Ctrl-1:0] Alu_Ctrl;
    wire [`DataBus-1:0] Alu_Result;

    wire id_Mem_To_Reg_ex;
    wire id_Next_Pc_To_Reg_ex;
    wire id_Csr_To_Reg_ex;
    wire id_Invilid_ex;
    wire id_Mem_Wr_ex;
    wire [`MaskBus-1:0] id_Wmask_ex;
    wire [`MaskBus-1:0] id_Rmask_ex;
    wire [`DataBus-1:0] id_Mem_Wdata_ex;
    wire id_Reg_Wr_ex;
    wire [`RegAddr-1:0] id_Reg_Waddr_ex;

    wire [`RegAddr-1:0] Raddr1;
    wire [`RegAddr-1:0] Raddr2;
    wire [`DataBus-1:0] BusA;
    wire [`DataBus-1:0] BusB;
    wire [`DataBus-1:0] Src1;
    wire [`DataBus-1:0] Src2;


    wire ex_Mem_To_Reg_wb;
    wire ex_Next_Pc_To_Reg_wb;
    wire ex_Csr_To_Reg_wb;
    wire ex_Invilid_wb;
    wire ex_Mem_Wr_wb;
    wire [`MaskBus-1:0] ex_Wmask_wb;
    wire [`MaskBus-1:0] ex_Rmask_wb;
    wire [`DataBus-1:0] ex_Mem_Wdata_wb;
    wire [`MemAddr-1:0] ex_Mem_Waddr_wb;
    wire ex_Reg_Wr_wb;
    wire [`RegAddr-1:0] ex_Reg_Waddr_wb;

    wire Reg_Wr;
    wire [`RegAddr-1:0] Reg_Waddr;
    wire [`DataBus-1:0] Reg_Wdata;

    Pc_Reg pc_reg(
        .clk(clk),
        .rst(rst),
        .mret(mret),
        .mepc(mepc),
        .ecall(ecall),
        .mtvec(mtvec),
        .Jal_Jump(Jal_Jump),
        .Jalr_Jump(Jalr_Jump),
        .Branchy(Branchy),
        .Branchn(Branchn),
        .Branchn_min(Branchn_min),
        .Branchy_min(Branchy_min),
        .Branch_u(Branch_u),
        .Flag_Zero(Flag_Zero),
        .Flag_Overflow(Flag_Overflow),
        .Flag_Carry(Flag_Carry),
        .Alu_Result(Alu_Result),
        .Imm(Imm),

        .Pc(Pc)
    );

    assign Inst_Addr = Pc;

    ID id(
        .Inst(Inst),
        .Pc(Pc),
        .BusA(BusA),
        .BusB(BusB),

        .Raddr1(Raddr1),
        .Raddr2(Raddr2),
        .Reg_Wr(id_Reg_Wr_ex),
        .Reg_Waddr(id_Reg_Waddr_ex),
        .Csr_Wr(csr_we),
        .Csr_Addr(csr_addr),
        .Csr_Cmd(csr_cmd),
        .Src1(Src1),
        .Src2(Src2),
        .Alu_Ctrl(Alu_Ctrl),
        .Mem_To_Reg(id_Mem_To_Reg_ex),
        .Next_Pc_To_Reg(id_Next_Pc_To_Reg_ex),
        .Csr_To_Reg(id_Csr_To_Reg_ex),
        .Invilid(id_Invilid_ex),
        .Mem_Wr(id_Mem_Wr_ex),
        .Wmask(id_Wmask_ex),
        .Rmask(id_Rmask_ex),
        .Mem_Wdata(id_Mem_Wdata_ex),
        .Jal_Jump(Jal_Jump),
        .Jalr_Jump(Jalr_Jump),
        .Branchy(Branchy),
        .Branchn(Branchn),
        .Branchn_min(Branchn_min),
        .Branchy_min(Branchy_min),
        .Branch_u(Branch_u),
        .Imm(Imm),
        .ecall(ecall),
        .mret(mret)
    );

    EX ex(
        .Src1(Src1),
        .Src2(Src2),
        .Alu_Ctrl(Alu_Ctrl),
        .Reg_Wr_i(id_Reg_Wr_ex),
        .Reg_Waddr_i(id_Reg_Waddr_ex),
        .Invilid_i(id_Invilid_ex),
        .Mem_Wr_i(id_Mem_Wr_ex),
        .Wmask_i(id_Wmask_ex),
        .Rmask_i(id_Rmask_ex),
        .Mem_Wdata_i(id_Mem_Wdata_ex),
        .Mem_To_Reg_i(id_Mem_To_Reg_ex),
        .Next_Pc_To_Reg_i(id_Next_Pc_To_Reg_ex),
        .Csr_To_Reg_i(id_Csr_To_Reg_ex),

        .Alu_Result(Alu_Result),
        .Flag_Zero(Flag_Zero),
        .Flag_Overflow(Flag_Overflow),
        .Flag_Carry(Flag_Carry),
        .Reg_Wr_o(ex_Reg_Wr_wb),
        .Reg_Waddr_o(ex_Reg_Waddr_wb),
        .Invilid_o(ex_Invilid_wb),
        .Mem_Wr_o(ex_Mem_Wr_wb),
        .Wmask_o(ex_Wmask_wb),
        .Rmask_o(ex_Rmask_wb),
        .Mem_Wdata_o(ex_Mem_Wdata_wb),
        .Mem_Addr(ex_Mem_Waddr_wb),
        .Mem_To_Reg_o(ex_Mem_To_Reg_wb),
        .Next_Pc_To_Reg_o(ex_Next_Pc_To_Reg_wb),
        .Csr_To_Reg_o(ex_Csr_To_Reg_wb)
    );

    WB wb(
        .Mem_To_Reg(ex_Mem_To_Reg_wb),
        .Next_Pc_To_Reg(ex_Next_Pc_To_Reg_wb),
        .Csr_To_Reg(ex_Csr_To_Reg_wb),
        .Csr_Rdata(csr_rdata),
        .Invilid_i(ex_Invilid_wb),
        .Mem_Wr_i(ex_Mem_Wr_wb),
        .Wmask_i(ex_Wmask_wb),
        .Rmask(ex_Rmask_wb),
        .Mem_Wdata_i(ex_Mem_Wdata_wb),
        .Mem_Waddr_i(ex_Mem_Waddr_wb),
        .Reg_Wr_i(ex_Reg_Wr_wb),
        .Reg_Waddr_i(ex_Reg_Waddr_wb),
        .Mem_Rdata(Ram_data_Rdata),
        .Pc(Pc),
        .Alu_Result(Alu_Result),

        .Invilid_o(Invilid),
        .Mem_Wr_o(Ram_data_Wr),
        .Mem_Wdata_o(Ram_data_Wdata),
        .Mem_Waddr_o(Ram_data_Addr),
        .Reg_Wr_o(Reg_Wr),
        .Wmask_o(Wmask),
        .Reg_Waddr_o(Reg_Waddr),
        .Reg_Wdata_o(Reg_Wdata)
    );


    Regfile regfile(
        .clk(clk),
        .raddr1(Raddr1),
        .raddr2(Raddr2),
        .waddr(Reg_Waddr),
        .wdata(Reg_Wdata),
        .Reg_Wr(Reg_Wr),

        .rdata1(BusA),
        .rdata2(BusB)
    );

    wire[`TypeCsr-1:0] csr_cmd;
    wire csr_we;
    wire[`CsrAddr-1:0] csr_addr;
    wire[`DataBus-1:0] csr_rdata;
    wire ecall;
    wire mret;
    wire [`DataBus-1:0]mepc;
    wire [`DataBus-1:0]mtvec;

    Csr csr(
        .clk(clk),
        .pc(Pc),
        .ecall(ecall),
        .src1(Src1),
        .csr_cmd(csr_cmd),
        .csr_we(csr_we),
        .csr_addr(csr_addr),

        .csr_rdata(csr_rdata),
        .mret_mepc(mepc),
        .ecall_mtvec(mtvec)
    );
    
endmodule