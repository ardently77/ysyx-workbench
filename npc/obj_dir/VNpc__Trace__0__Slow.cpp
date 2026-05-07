// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VNpc__Syms.h"


VL_ATTR_COLD void VNpc___024root__trace_init_sub__TOP__0(VNpc___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+134,"clk", false,-1);
    tracep->declBit(c+135,"rst", false,-1);
    tracep->pushNamePrefix("Npc ");
    tracep->declBit(c+134,"clk", false,-1);
    tracep->declBit(c+135,"rst", false,-1);
    tracep->declBus(c+97,"Inst_Addr", false,-1, 31,0);
    tracep->declBus(c+1,"Inst", false,-1, 31,0);
    tracep->declBit(c+2,"invilid", false,-1);
    tracep->declBit(c+3,"wen", false,-1);
    tracep->declBus(c+4,"wmask", false,-1, 31,0);
    tracep->declBus(c+84,"addr", false,-1, 31,0);
    tracep->declBus(c+85,"wdata", false,-1, 31,0);
    tracep->declBus(c+136,"rdata", false,-1, 31,0);
    tracep->pushNamePrefix("cpu ");
    tracep->declBit(c+134,"clk", false,-1);
    tracep->declBit(c+135,"rst", false,-1);
    tracep->declBus(c+97,"Inst_Addr", false,-1, 31,0);
    tracep->declBus(c+1,"Inst", false,-1, 31,0);
    tracep->declBit(c+2,"Invilid", false,-1);
    tracep->declBit(c+3,"Ram_data_Wr", false,-1);
    tracep->declBus(c+4,"Wmask", false,-1, 31,0);
    tracep->declBus(c+84,"Ram_data_Addr", false,-1, 31,0);
    tracep->declBus(c+85,"Ram_data_Wdata", false,-1, 31,0);
    tracep->declBus(c+136,"Ram_data_Rdata", false,-1, 31,0);
    tracep->declBit(c+5,"Jal_Jump", false,-1);
    tracep->declBit(c+6,"Jalr_Jump", false,-1);
    tracep->declBit(c+7,"Branchy", false,-1);
    tracep->declBit(c+8,"Branchn", false,-1);
    tracep->declBit(c+9,"Branchn_min", false,-1);
    tracep->declBit(c+10,"Branchy_min", false,-1);
    tracep->declBit(c+11,"Branch_u", false,-1);
    tracep->declBit(c+86,"Flag_Zero", false,-1);
    tracep->declBit(c+87,"Flag_Overflow", false,-1);
    tracep->declBit(c+88,"Flag_Carry", false,-1);
    tracep->declBus(c+12,"Imm", false,-1, 31,0);
    tracep->declBus(c+97,"Pc", false,-1, 31,0);
    tracep->declBus(c+13,"Alu_Ctrl", false,-1, 10,0);
    tracep->declBus(c+84,"Alu_Result", false,-1, 31,0);
    tracep->declBit(c+2,"id_Mem_To_Reg_ex", false,-1);
    tracep->declBit(c+6,"id_Next_Pc_To_Reg_ex", false,-1);
    tracep->declBit(c+14,"id_Csr_To_Reg_ex", false,-1);
    tracep->declBit(c+2,"id_Invilid_ex", false,-1);
    tracep->declBit(c+3,"id_Mem_Wr_ex", false,-1);
    tracep->declBus(c+4,"id_Wmask_ex", false,-1, 31,0);
    tracep->declBus(c+15,"id_Rmask_ex", false,-1, 31,0);
    tracep->declBus(c+85,"id_Mem_Wdata_ex", false,-1, 31,0);
    tracep->declBit(c+16,"id_Reg_Wr_ex", false,-1);
    tracep->declBus(c+17,"id_Reg_Waddr_ex", false,-1, 4,0);
    tracep->declBus(c+18,"Raddr1", false,-1, 4,0);
    tracep->declBus(c+19,"Raddr2", false,-1, 4,0);
    tracep->declBus(c+137,"BusA", false,-1, 31,0);
    tracep->declBus(c+85,"BusB", false,-1, 31,0);
    tracep->declBus(c+138,"Src1", false,-1, 31,0);
    tracep->declBus(c+89,"Src2", false,-1, 31,0);
    tracep->declBit(c+2,"ex_Mem_To_Reg_wb", false,-1);
    tracep->declBit(c+6,"ex_Next_Pc_To_Reg_wb", false,-1);
    tracep->declBit(c+14,"ex_Csr_To_Reg_wb", false,-1);
    tracep->declBit(c+2,"ex_Invilid_wb", false,-1);
    tracep->declBit(c+3,"ex_Mem_Wr_wb", false,-1);
    tracep->declBus(c+4,"ex_Wmask_wb", false,-1, 31,0);
    tracep->declBus(c+15,"ex_Rmask_wb", false,-1, 31,0);
    tracep->declBus(c+85,"ex_Mem_Wdata_wb", false,-1, 31,0);
    tracep->declBus(c+84,"ex_Mem_Waddr_wb", false,-1, 31,0);
    tracep->declBit(c+16,"ex_Reg_Wr_wb", false,-1);
    tracep->declBus(c+17,"ex_Reg_Waddr_wb", false,-1, 4,0);
    tracep->declBit(c+16,"Reg_Wr", false,-1);
    tracep->declBus(c+17,"Reg_Waddr", false,-1, 4,0);
    tracep->declBus(c+139,"Reg_Wdata", false,-1, 31,0);
    tracep->declBus(c+20,"csr_cmd", false,-1, 1,0);
    tracep->declBit(c+14,"csr_we", false,-1);
    tracep->declBus(c+21,"csr_addr", false,-1, 11,0);
    tracep->declBus(c+140,"csr_rdata", false,-1, 31,0);
    tracep->declBit(c+22,"ecall", false,-1);
    tracep->declBit(c+23,"mret", false,-1);
    tracep->declBus(c+98,"mepc", false,-1, 31,0);
    tracep->declBus(c+99,"mtvec", false,-1, 31,0);
    tracep->pushNamePrefix("csr ");
    tracep->declBit(c+134,"clk", false,-1);
    tracep->declBit(c+22,"ecall", false,-1);
    tracep->declBus(c+97,"pc", false,-1, 31,0);
    tracep->declBus(c+138,"src1", false,-1, 31,0);
    tracep->declBus(c+20,"csr_cmd", false,-1, 1,0);
    tracep->declBit(c+14,"csr_we", false,-1);
    tracep->declBus(c+21,"csr_addr", false,-1, 11,0);
    tracep->declBus(c+140,"csr_rdata", false,-1, 31,0);
    tracep->declBus(c+98,"mret_mepc", false,-1, 31,0);
    tracep->declBus(c+99,"ecall_mtvec", false,-1, 31,0);
    tracep->declBus(c+90,"csr_wdata", false,-1, 31,0);
    tracep->declBus(c+100,"mstatus", false,-1, 31,0);
    tracep->declBus(c+98,"mepc", false,-1, 31,0);
    tracep->declBus(c+101,"mcause", false,-1, 31,0);
    tracep->declBus(c+99,"mtvec", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("ex ");
    tracep->declBus(c+138,"Src1", false,-1, 31,0);
    tracep->declBus(c+89,"Src2", false,-1, 31,0);
    tracep->declBus(c+13,"Alu_Ctrl", false,-1, 10,0);
    tracep->declBus(c+84,"Alu_Result", false,-1, 31,0);
    tracep->declBit(c+16,"Reg_Wr_i", false,-1);
    tracep->declBus(c+17,"Reg_Waddr_i", false,-1, 4,0);
    tracep->declBit(c+16,"Reg_Wr_o", false,-1);
    tracep->declBus(c+17,"Reg_Waddr_o", false,-1, 4,0);
    tracep->declBit(c+2,"Invilid_i", false,-1);
    tracep->declBit(c+3,"Mem_Wr_i", false,-1);
    tracep->declBus(c+4,"Wmask_i", false,-1, 31,0);
    tracep->declBus(c+15,"Rmask_i", false,-1, 31,0);
    tracep->declBus(c+85,"Mem_Wdata_i", false,-1, 31,0);
    tracep->declBit(c+2,"Invilid_o", false,-1);
    tracep->declBit(c+3,"Mem_Wr_o", false,-1);
    tracep->declBus(c+4,"Wmask_o", false,-1, 31,0);
    tracep->declBus(c+15,"Rmask_o", false,-1, 31,0);
    tracep->declBus(c+85,"Mem_Wdata_o", false,-1, 31,0);
    tracep->declBus(c+84,"Mem_Addr", false,-1, 31,0);
    tracep->declBit(c+2,"Mem_To_Reg_i", false,-1);
    tracep->declBit(c+6,"Next_Pc_To_Reg_i", false,-1);
    tracep->declBit(c+14,"Csr_To_Reg_i", false,-1);
    tracep->declBit(c+2,"Mem_To_Reg_o", false,-1);
    tracep->declBit(c+6,"Next_Pc_To_Reg_o", false,-1);
    tracep->declBit(c+14,"Csr_To_Reg_o", false,-1);
    tracep->declBit(c+86,"Flag_Zero", false,-1);
    tracep->declBit(c+87,"Flag_Overflow", false,-1);
    tracep->declBit(c+88,"Flag_Carry", false,-1);
    tracep->pushNamePrefix("alu ");
    tracep->declBus(c+138,"Src1", false,-1, 31,0);
    tracep->declBus(c+89,"Src2", false,-1, 31,0);
    tracep->declBus(c+13,"Alu_Ctrl", false,-1, 10,0);
    tracep->declBus(c+84,"Alu_Result", false,-1, 31,0);
    tracep->declBit(c+86,"Flag_Zero", false,-1);
    tracep->declBit(c+87,"Flag_Overflow", false,-1);
    tracep->declBit(c+88,"Flag_Carry", false,-1);
    tracep->declBit(c+24,"Op_Add", false,-1);
    tracep->declBit(c+25,"Op_SrcB", false,-1);
    tracep->declBit(c+26,"Op_Sub", false,-1);
    tracep->declBit(c+27,"Op_Sltiu", false,-1);
    tracep->declBit(c+28,"Op_Xor", false,-1);
    tracep->declBit(c+29,"Op_Or", false,-1);
    tracep->declBit(c+30,"Op_Srai", false,-1);
    tracep->declBit(c+31,"Op_Andi", false,-1);
    tracep->declBit(c+32,"Op_Sll", false,-1);
    tracep->declBit(c+33,"Op_Srli", false,-1);
    tracep->declBit(c+34,"Op_Slt", false,-1);
    tracep->declBus(c+91,"Add_Sub_Result", false,-1, 31,0);
    tracep->declBus(c+89,"Lui_Result", false,-1, 31,0);
    tracep->declBus(c+92,"Slitu_Result", false,-1, 31,0);
    tracep->declBus(c+141,"Xor_Result", false,-1, 31,0);
    tracep->declBus(c+142,"Or_Result", false,-1, 31,0);
    tracep->declBus(c+143,"Srai_Result", false,-1, 31,0);
    tracep->declBus(c+144,"Andi_Result", false,-1, 31,0);
    tracep->declBus(c+145,"Sll_Result", false,-1, 31,0);
    tracep->declBus(c+93,"Srli_Result", false,-1, 31,0);
    tracep->declBus(c+94,"Slt_Result", false,-1, 31,0);
    tracep->declBus(c+138,"adder_a", false,-1, 31,0);
    tracep->declBus(c+95,"adder_b", false,-1, 31,0);
    tracep->declBit(c+35,"adder_cin", false,-1);
    tracep->declBit(c+88,"adder_count", false,-1);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("id ");
    tracep->declBus(c+1,"Inst", false,-1, 31,0);
    tracep->declBus(c+97,"Pc", false,-1, 31,0);
    tracep->declBus(c+18,"Raddr1", false,-1, 4,0);
    tracep->declBus(c+137,"BusA", false,-1, 31,0);
    tracep->declBus(c+19,"Raddr2", false,-1, 4,0);
    tracep->declBus(c+85,"BusB", false,-1, 31,0);
    tracep->declBus(c+138,"Src1", false,-1, 31,0);
    tracep->declBus(c+89,"Src2", false,-1, 31,0);
    tracep->declBit(c+16,"Reg_Wr", false,-1);
    tracep->declBus(c+17,"Reg_Waddr", false,-1, 4,0);
    tracep->declBit(c+14,"Csr_Wr", false,-1);
    tracep->declBus(c+21,"Csr_Addr", false,-1, 11,0);
    tracep->declBus(c+20,"Csr_Cmd", false,-1, 1,0);
    tracep->declBit(c+2,"Invilid", false,-1);
    tracep->declBit(c+3,"Mem_Wr", false,-1);
    tracep->declBus(c+4,"Wmask", false,-1, 31,0);
    tracep->declBus(c+15,"Rmask", false,-1, 31,0);
    tracep->declBus(c+85,"Mem_Wdata", false,-1, 31,0);
    tracep->declBus(c+13,"Alu_Ctrl", false,-1, 10,0);
    tracep->declBit(c+2,"Mem_To_Reg", false,-1);
    tracep->declBit(c+6,"Next_Pc_To_Reg", false,-1);
    tracep->declBit(c+14,"Csr_To_Reg", false,-1);
    tracep->declBit(c+5,"Jal_Jump", false,-1);
    tracep->declBit(c+6,"Jalr_Jump", false,-1);
    tracep->declBit(c+7,"Branchy", false,-1);
    tracep->declBit(c+8,"Branchn", false,-1);
    tracep->declBit(c+9,"Branchn_min", false,-1);
    tracep->declBit(c+10,"Branchy_min", false,-1);
    tracep->declBit(c+11,"Branch_u", false,-1);
    tracep->declBit(c+23,"mret", false,-1);
    tracep->declBus(c+12,"Imm", false,-1, 31,0);
    tracep->declBit(c+22,"ecall", false,-1);
    tracep->declBit(c+36,"Alu_Asrc_Is_Pc", false,-1);
    tracep->declBit(c+37,"Alu_Bsrc_Is_Imm", false,-1);
    tracep->declBit(c+5,"Alu_Bsrc_Is_4", false,-1);
    tracep->declBus(c+38,"op", false,-1, 6,0);
    tracep->declBus(c+39,"funct3", false,-1, 2,0);
    tracep->declBus(c+40,"funct7", false,-1, 6,0);
    tracep->declBus(c+18,"rs1", false,-1, 4,0);
    tracep->declBus(c+19,"rs2", false,-1, 4,0);
    tracep->declBus(c+17,"rd", false,-1, 4,0);
    tracep->declBus(c+21,"csr", false,-1, 11,0);
    tracep->declBus(c+19,"judge_ecall_ebreak", false,-1, 4,0);
    tracep->pushNamePrefix("ctrl ");
    tracep->declBus(c+1,"Inst", false,-1, 31,0);
    tracep->declBus(c+38,"op", false,-1, 6,0);
    tracep->declBus(c+39,"funct3", false,-1, 2,0);
    tracep->declBus(c+40,"funct7", false,-1, 6,0);
    tracep->declBus(c+19,"judge_ecall_ebreak", false,-1, 4,0);
    tracep->declBit(c+36,"Alu_Asrc_Is_Pc", false,-1);
    tracep->declBit(c+37,"Alu_Bsrc_Is_Imm", false,-1);
    tracep->declBit(c+5,"Alu_Bsrc_Is_4", false,-1);
    tracep->declBus(c+13,"Alu_Ctrl", false,-1, 10,0);
    tracep->declBit(c+5,"Jal_Jump", false,-1);
    tracep->declBit(c+6,"Jalr_Jump", false,-1);
    tracep->declBit(c+7,"Branchy", false,-1);
    tracep->declBit(c+8,"Branchn", false,-1);
    tracep->declBit(c+9,"Branchn_min", false,-1);
    tracep->declBit(c+10,"Branchy_min", false,-1);
    tracep->declBit(c+11,"Branch_u", false,-1);
    tracep->declBit(c+23,"mret", false,-1);
    tracep->declBit(c+2,"Invilid", false,-1);
    tracep->declBit(c+3,"Mem_Wr", false,-1);
    tracep->declBus(c+4,"Wmask", false,-1, 31,0);
    tracep->declBus(c+15,"Rmask", false,-1, 31,0);
    tracep->declBit(c+2,"Mem_To_Reg", false,-1);
    tracep->declBit(c+6,"Next_Pc_To_Reg", false,-1);
    tracep->declBit(c+14,"Csr_To_Reg", false,-1);
    tracep->declBit(c+16,"Reg_Wr", false,-1);
    tracep->declBit(c+14,"Csr_Wr", false,-1);
    tracep->declBus(c+20,"Csr_Cmd", false,-1, 1,0);
    tracep->declBus(c+12,"Imm", false,-1, 31,0);
    tracep->declBit(c+22,"ecall", false,-1);
    tracep->declBit(c+41,"inst_addi", false,-1);
    tracep->declBit(c+25,"inst_lui", false,-1);
    tracep->declBit(c+42,"inst_auipc", false,-1);
    tracep->declBit(c+6,"inst_jalr", false,-1);
    tracep->declBit(c+5,"inst_jal", false,-1);
    tracep->declBit(c+43,"inst_sw", false,-1);
    tracep->declBit(c+7,"inst_beq", false,-1);
    tracep->declBit(c+44,"inst_lw", false,-1);
    tracep->declBit(c+45,"inst_sub", false,-1);
    tracep->declBit(c+46,"inst_add", false,-1);
    tracep->declBit(c+47,"inst_sltiu", false,-1);
    tracep->declBit(c+8,"inst_bne", false,-1);
    tracep->declBit(c+48,"inst_xor", false,-1);
    tracep->declBit(c+49,"inst_sltu", false,-1);
    tracep->declBit(c+50,"inst_or", false,-1);
    tracep->declBit(c+51,"inst_sh", false,-1);
    tracep->declBit(c+52,"inst_srai", false,-1);
    tracep->declBit(c+53,"inst_lbu", false,-1);
    tracep->declBit(c+54,"inst_andi", false,-1);
    tracep->declBit(c+55,"inst_sll", false,-1);
    tracep->declBit(c+56,"inst_and", false,-1);
    tracep->declBit(c+57,"inst_xori", false,-1);
    tracep->declBit(c+58,"inst_sb", false,-1);
    tracep->declBit(c+59,"inst_bge", false,-1);
    tracep->declBit(c+60,"inst_srli", false,-1);
    tracep->declBit(c+61,"inst_bgeu", false,-1);
    tracep->declBit(c+62,"inst_slli", false,-1);
    tracep->declBit(c+63,"inst_blt", false,-1);
    tracep->declBit(c+64,"inst_bltu", false,-1);
    tracep->declBit(c+65,"inst_slt", false,-1);
    tracep->declBit(c+66,"inst_lh", false,-1);
    tracep->declBit(c+67,"inst_luh", false,-1);
    tracep->declBit(c+68,"inst_sra", false,-1);
    tracep->declBit(c+69,"inst_srl", false,-1);
    tracep->declBit(c+70,"inst_ori", false,-1);
    tracep->declBit(c+71,"inst_slti", false,-1);
    tracep->declBit(c+72,"inst_lb", false,-1);
    tracep->declBit(c+73,"inst_ebreak", false,-1);
    tracep->declBit(c+74,"inst_csrrs", false,-1);
    tracep->declBit(c+75,"inst_csrrw", false,-1);
    tracep->declBit(c+22,"inst_ecall", false,-1);
    tracep->declBit(c+23,"inst_mret", false,-1);
    tracep->declBit(c+76,"TypeU", false,-1);
    tracep->declBit(c+5,"TypeJ", false,-1);
    tracep->declBit(c+77,"TypeI", false,-1);
    tracep->declBit(c+3,"TypeS", false,-1);
    tracep->declBit(c+78,"TypeB", false,-1);
    tracep->declBit(c+146,"TypeR", false,-1);
    tracep->declBus(c+79,"immI", false,-1, 31,0);
    tracep->declBus(c+80,"immS", false,-1, 31,0);
    tracep->declBus(c+81,"immB", false,-1, 31,0);
    tracep->declBus(c+82,"immU", false,-1, 31,0);
    tracep->declBus(c+83,"immJ", false,-1, 31,0);
    tracep->declBus(c+147,"immR", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("pc_reg ");
    tracep->declBit(c+134,"clk", false,-1);
    tracep->declBit(c+135,"rst", false,-1);
    tracep->declBit(c+5,"Jal_Jump", false,-1);
    tracep->declBit(c+6,"Jalr_Jump", false,-1);
    tracep->declBit(c+7,"Branchy", false,-1);
    tracep->declBit(c+8,"Branchn", false,-1);
    tracep->declBit(c+9,"Branchn_min", false,-1);
    tracep->declBit(c+10,"Branchy_min", false,-1);
    tracep->declBit(c+11,"Branch_u", false,-1);
    tracep->declBit(c+86,"Flag_Zero", false,-1);
    tracep->declBit(c+87,"Flag_Overflow", false,-1);
    tracep->declBit(c+88,"Flag_Carry", false,-1);
    tracep->declBus(c+99,"mtvec", false,-1, 31,0);
    tracep->declBit(c+22,"ecall", false,-1);
    tracep->declBus(c+98,"mepc", false,-1, 31,0);
    tracep->declBit(c+23,"mret", false,-1);
    tracep->declBus(c+12,"Imm", false,-1, 31,0);
    tracep->declBus(c+84,"Alu_Result", false,-1, 31,0);
    tracep->declBus(c+97,"Pc", false,-1, 31,0);
    tracep->declBus(c+96,"Next_Pc", false,-1, 31,0);
    tracep->pushNamePrefix("next_pc ");
    tracep->declBit(c+5,"Jal_Jump", false,-1);
    tracep->declBit(c+6,"Jalr_Jump", false,-1);
    tracep->declBit(c+7,"Branchy", false,-1);
    tracep->declBit(c+8,"Branchn", false,-1);
    tracep->declBit(c+9,"Branchn_min", false,-1);
    tracep->declBit(c+10,"Branchy_min", false,-1);
    tracep->declBit(c+11,"Branch_u", false,-1);
    tracep->declBit(c+86,"Flag_Zero", false,-1);
    tracep->declBit(c+87,"Flag_Overflow", false,-1);
    tracep->declBit(c+88,"Flag_Carry", false,-1);
    tracep->declBit(c+23,"mret", false,-1);
    tracep->declBus(c+98,"mepc", false,-1, 31,0);
    tracep->declBit(c+22,"ecall", false,-1);
    tracep->declBus(c+99,"mtvec", false,-1, 31,0);
    tracep->declBus(c+97,"Pc", false,-1, 31,0);
    tracep->declBus(c+12,"Imm", false,-1, 31,0);
    tracep->declBus(c+84,"Alu_Result", false,-1, 31,0);
    tracep->declBus(c+96,"Next_Pc", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("pc_reg ");
    tracep->declBus(c+148,"WIDTH", false,-1, 31,0);
    tracep->declBus(c+149,"RESET_VAL", false,-1, 31,0);
    tracep->declBit(c+134,"clk", false,-1);
    tracep->declBit(c+135,"rst", false,-1);
    tracep->declBus(c+96,"din", false,-1, 31,0);
    tracep->declBus(c+97,"dout", false,-1, 31,0);
    tracep->declBit(c+150,"wen", false,-1);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("regfile ");
    tracep->declBit(c+134,"clk", false,-1);
    tracep->declBus(c+18,"raddr1", false,-1, 4,0);
    tracep->declBus(c+19,"raddr2", false,-1, 4,0);
    tracep->declBus(c+137,"rdata1", false,-1, 31,0);
    tracep->declBus(c+85,"rdata2", false,-1, 31,0);
    tracep->declBus(c+17,"waddr", false,-1, 4,0);
    tracep->declBus(c+139,"wdata", false,-1, 31,0);
    tracep->declBit(c+16,"Reg_Wr", false,-1);
    tracep->pushNamePrefix("rf ");
    tracep->declBus(c+151,"ADDR_WIDTH", false,-1, 31,0);
    tracep->declBus(c+148,"DATA_WIDTH", false,-1, 31,0);
    tracep->declBit(c+134,"clk", false,-1);
    tracep->declBus(c+18,"raddr1", false,-1, 4,0);
    tracep->declBus(c+137,"rdata1", false,-1, 31,0);
    tracep->declBus(c+19,"raddr2", false,-1, 4,0);
    tracep->declBus(c+85,"rdata2", false,-1, 31,0);
    tracep->declBus(c+139,"wdata", false,-1, 31,0);
    tracep->declBus(c+17,"waddr", false,-1, 4,0);
    tracep->declBit(c+16,"we", false,-1);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+102+i*1,"rf", true,(i+0), 31,0);
    }
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("wb ");
    tracep->declBit(c+2,"Invilid_i", false,-1);
    tracep->declBit(c+3,"Mem_Wr_i", false,-1);
    tracep->declBus(c+4,"Wmask_i", false,-1, 31,0);
    tracep->declBus(c+15,"Rmask", false,-1, 31,0);
    tracep->declBus(c+85,"Mem_Wdata_i", false,-1, 31,0);
    tracep->declBus(c+84,"Mem_Waddr_i", false,-1, 31,0);
    tracep->declBit(c+2,"Invilid_o", false,-1);
    tracep->declBit(c+3,"Mem_Wr_o", false,-1);
    tracep->declBus(c+4,"Wmask_o", false,-1, 31,0);
    tracep->declBus(c+84,"Mem_Waddr_o", false,-1, 31,0);
    tracep->declBus(c+85,"Mem_Wdata_o", false,-1, 31,0);
    tracep->declBus(c+136,"Mem_Rdata", false,-1, 31,0);
    tracep->declBit(c+2,"Mem_To_Reg", false,-1);
    tracep->declBus(c+140,"Csr_Rdata", false,-1, 31,0);
    tracep->declBit(c+14,"Csr_To_Reg", false,-1);
    tracep->declBus(c+84,"Alu_Result", false,-1, 31,0);
    tracep->declBus(c+97,"Pc", false,-1, 31,0);
    tracep->declBit(c+6,"Next_Pc_To_Reg", false,-1);
    tracep->declBit(c+16,"Reg_Wr_i", false,-1);
    tracep->declBus(c+17,"Reg_Waddr_i", false,-1, 4,0);
    tracep->declBit(c+16,"Reg_Wr_o", false,-1);
    tracep->declBus(c+17,"Reg_Waddr_o", false,-1, 4,0);
    tracep->declBus(c+139,"Reg_Wdata_o", false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("ram_data ");
    tracep->declBit(c+2,"invilid", false,-1);
    tracep->declBit(c+3,"wen", false,-1);
    tracep->declBus(c+4,"wmask", false,-1, 31,0);
    tracep->declBus(c+84,"addr", false,-1, 31,0);
    tracep->declBus(c+85,"wdata", false,-1, 31,0);
    tracep->declBus(c+136,"rdata", false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("rom_inst ");
    tracep->declBit(c+135,"rst", false,-1);
    tracep->declBus(c+97,"Inst_Addr", false,-1, 31,0);
    tracep->declBus(c+1,"Inst", false,-1, 31,0);
    tracep->popNamePrefix(2);
}

VL_ATTR_COLD void VNpc___024root__trace_init_top(VNpc___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root__trace_init_top\n"); );
    // Body
    VNpc___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void VNpc___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VNpc___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VNpc___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void VNpc___024root__trace_register(VNpc___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&VNpc___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&VNpc___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&VNpc___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VNpc___024root__trace_full_sub_0(VNpc___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VNpc___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root__trace_full_top_0\n"); );
    // Init
    VNpc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VNpc___024root*>(voidSelf);
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VNpc___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VNpc___024root__trace_full_sub_0(VNpc___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->Npc__DOT__Inst),32);
    bufp->fullBit(oldp+2,(vlSelf->Npc__DOT__cpu__DOT__id_Mem_To_Reg_ex));
    bufp->fullBit(oldp+3,(vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wr_ex));
    bufp->fullIData(oldp+4,(vlSelf->Npc__DOT__cpu__DOT__id_Wmask_ex),32);
    bufp->fullBit(oldp+5,((0x6fU == (0x7fU & vlSelf->Npc__DOT__Inst))));
    bufp->fullBit(oldp+6,(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump));
    bufp->fullBit(oldp+7,(vlSelf->Npc__DOT__cpu__DOT__Branchy));
    bufp->fullBit(oldp+8,(vlSelf->Npc__DOT__cpu__DOT__Branchn));
    bufp->fullBit(oldp+9,(vlSelf->Npc__DOT__cpu__DOT__Branchn_min));
    bufp->fullBit(oldp+10,(vlSelf->Npc__DOT__cpu__DOT__Branchy_min));
    bufp->fullBit(oldp+11,(vlSelf->Npc__DOT__cpu__DOT__Branch_u));
    bufp->fullIData(oldp+12,(vlSelf->Npc__DOT__cpu__DOT__Imm),32);
    bufp->fullSData(oldp+13,((((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Slt) 
                               << 0xaU) | ((((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srli) 
                                             | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srl)) 
                                            << 9U) 
                                           | ((((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sll) 
                                                | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slli)) 
                                               << 8U) 
                                              | ((((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi) 
                                                   | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_and)) 
                                                  << 7U) 
                                                 | ((((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai) 
                                                      | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sra)) 
                                                     << 6U) 
                                                    | ((((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_or) 
                                                         | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_ori)) 
                                                        << 5U) 
                                                       | ((((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xor) 
                                                            | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori)) 
                                                           << 4U) 
                                                          | (((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sltiu) 
                                                              << 3U) 
                                                             | (((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sub) 
                                                                 << 2U) 
                                                                | ((((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__Alu_Asrc_Is_Pc) 
                                                                     | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw) 
                                                                        | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi) 
                                                                           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump) 
                                                                              | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_add) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb) 
                                                                                | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_hc9993bed__0)))))))))) 
                                                                    << 1U) 
                                                                   | (0x37U 
                                                                      == 
                                                                      (0x7fU 
                                                                       & vlSelf->Npc__DOT__Inst))))))))))))),11);
    bufp->fullBit(oldp+14,(vlSelf->Npc__DOT__cpu__DOT__id_Csr_To_Reg_ex));
    bufp->fullIData(oldp+15,(vlSelf->Npc__DOT__cpu__DOT__id_Rmask_ex),32);
    bufp->fullBit(oldp+16,(((0x17U == (0x7fU & vlSelf->Npc__DOT__Inst)) 
                            | ((0x37U == (0x7fU & vlSelf->Npc__DOT__Inst)) 
                               | ((0x6fU == (0x7fU 
                                             & vlSelf->Npc__DOT__Inst)) 
                                  | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi) 
                                     | ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump) 
                                        | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sub) 
                                           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_add) 
                                              | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltiu) 
                                                 | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw) 
                                                    | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xor) 
                                                       | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltu) 
                                                          | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_or) 
                                                             | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai) 
                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu) 
                                                                   | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi) 
                                                                      | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sll) 
                                                                         | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_and) 
                                                                            | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori) 
                                                                               | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srli) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slli) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slt) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lh) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_luh) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sra) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srl) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_ori) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slti) 
                                                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lb) 
                                                                                | (IData)(vlSelf->Npc__DOT__cpu__DOT__id_Csr_To_Reg_ex)))))))))))))))))))))))))))))));
    bufp->fullCData(oldp+17,((0x1fU & (vlSelf->Npc__DOT__Inst 
                                       >> 7U))),5);
    bufp->fullCData(oldp+18,((0x1fU & (vlSelf->Npc__DOT__Inst 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+19,((0x1fU & (vlSelf->Npc__DOT__Inst 
                                       >> 0x14U))),5);
    bufp->fullCData(oldp+20,(vlSelf->Npc__DOT__cpu__DOT__csr_cmd),2);
    bufp->fullSData(oldp+21,((vlSelf->Npc__DOT__Inst 
                              >> 0x14U)),12);
    bufp->fullBit(oldp+22,(vlSelf->Npc__DOT__cpu__DOT__ecall));
    bufp->fullBit(oldp+23,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h5ed4f096__0) 
                            & (0x18U == (vlSelf->Npc__DOT__Inst 
                                         >> 0x19U)))));
    bufp->fullBit(oldp+24,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__Alu_Asrc_Is_Pc) 
                            | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw) 
                               | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi) 
                                  | ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump) 
                                     | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw) 
                                        | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_add) 
                                           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh) 
                                              | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu) 
                                                 | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb) 
                                                    | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_hc9993bed__0))))))))))));
    bufp->fullBit(oldp+25,((0x37U == (0x7fU & vlSelf->Npc__DOT__Inst))));
    bufp->fullBit(oldp+26,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sub));
    bufp->fullBit(oldp+27,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sltiu));
    bufp->fullBit(oldp+28,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xor) 
                            | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori))));
    bufp->fullBit(oldp+29,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_or) 
                            | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_ori))));
    bufp->fullBit(oldp+30,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai) 
                            | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sra))));
    bufp->fullBit(oldp+31,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi) 
                            | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_and))));
    bufp->fullBit(oldp+32,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sll) 
                            | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slli))));
    bufp->fullBit(oldp+33,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srli) 
                            | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srl))));
    bufp->fullBit(oldp+34,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Slt));
    bufp->fullBit(oldp+35,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_cin));
    bufp->fullBit(oldp+36,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__Alu_Asrc_Is_Pc));
    bufp->fullBit(oldp+37,(((0x17U == (0x7fU & vlSelf->Npc__DOT__Inst)) 
                            | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw) 
                               | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi) 
                                  | ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump) 
                                     | ((0x37U == (0x7fU 
                                                   & vlSelf->Npc__DOT__Inst)) 
                                        | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw) 
                                           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltiu) 
                                              | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh) 
                                                 | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai) 
                                                    | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu) 
                                                       | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi) 
                                                          | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori) 
                                                             | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb) 
                                                                | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h46a89a24__0))))))))))))))));
    bufp->fullCData(oldp+38,((0x7fU & vlSelf->Npc__DOT__Inst)),7);
    bufp->fullCData(oldp+39,((7U & (vlSelf->Npc__DOT__Inst 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+40,((vlSelf->Npc__DOT__Inst 
                              >> 0x19U)),7);
    bufp->fullBit(oldp+41,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi));
    bufp->fullBit(oldp+42,((0x17U == (0x7fU & vlSelf->Npc__DOT__Inst))));
    bufp->fullBit(oldp+43,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw));
    bufp->fullBit(oldp+44,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw));
    bufp->fullBit(oldp+45,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sub));
    bufp->fullBit(oldp+46,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_add));
    bufp->fullBit(oldp+47,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltiu));
    bufp->fullBit(oldp+48,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xor));
    bufp->fullBit(oldp+49,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltu));
    bufp->fullBit(oldp+50,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_or));
    bufp->fullBit(oldp+51,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh));
    bufp->fullBit(oldp+52,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai));
    bufp->fullBit(oldp+53,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu));
    bufp->fullBit(oldp+54,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi));
    bufp->fullBit(oldp+55,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sll));
    bufp->fullBit(oldp+56,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_and));
    bufp->fullBit(oldp+57,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori));
    bufp->fullBit(oldp+58,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb));
    bufp->fullBit(oldp+59,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bge));
    bufp->fullBit(oldp+60,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srli));
    bufp->fullBit(oldp+61,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bgeu));
    bufp->fullBit(oldp+62,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slli));
    bufp->fullBit(oldp+63,((IData)((0x4063U == (0x707fU 
                                                & vlSelf->Npc__DOT__Inst)))));
    bufp->fullBit(oldp+64,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bltu));
    bufp->fullBit(oldp+65,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slt));
    bufp->fullBit(oldp+66,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lh));
    bufp->fullBit(oldp+67,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_luh));
    bufp->fullBit(oldp+68,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sra));
    bufp->fullBit(oldp+69,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srl));
    bufp->fullBit(oldp+70,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_ori));
    bufp->fullBit(oldp+71,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slti));
    bufp->fullBit(oldp+72,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lb));
    bufp->fullBit(oldp+73,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h5ed4f096__0) 
                            & (0x100000U == (0x1f00000U 
                                             & vlSelf->Npc__DOT__Inst)))));
    bufp->fullBit(oldp+74,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_csrrs));
    bufp->fullBit(oldp+75,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_csrrw));
    bufp->fullBit(oldp+76,(((0x37U == (0x7fU & vlSelf->Npc__DOT__Inst)) 
                            | (0x17U == (0x7fU & vlSelf->Npc__DOT__Inst)))));
    bufp->fullBit(oldp+77,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi) 
                            | ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump) 
                               | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw) 
                                  | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltiu) 
                                     | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai) 
                                        | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu) 
                                           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi) 
                                              | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori) 
                                                 | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h46a89a24__0)))))))))));
    bufp->fullBit(oldp+78,(((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchy) 
                            | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h3283a189__0))));
    bufp->fullIData(oldp+79,((((- (IData)((vlSelf->Npc__DOT__Inst 
                                           >> 0x1fU))) 
                               << 0xcU) | (vlSelf->Npc__DOT__Inst 
                                           >> 0x14U))),32);
    bufp->fullIData(oldp+80,((((- (IData)((vlSelf->Npc__DOT__Inst 
                                           >> 0x1fU))) 
                               << 0xcU) | ((0xfe0U 
                                            & (vlSelf->Npc__DOT__Inst 
                                               >> 0x14U)) 
                                           | (0x1fU 
                                              & (vlSelf->Npc__DOT__Inst 
                                                 >> 7U))))),32);
    bufp->fullIData(oldp+81,((((- (IData)((vlSelf->Npc__DOT__Inst 
                                           >> 0x1fU))) 
                               << 0xcU) | ((0x800U 
                                            & (vlSelf->Npc__DOT__Inst 
                                               << 4U)) 
                                           | ((0x7e0U 
                                               & (vlSelf->Npc__DOT__Inst 
                                                  >> 0x14U)) 
                                              | (0x1eU 
                                                 & (vlSelf->Npc__DOT__Inst 
                                                    >> 7U)))))),32);
    bufp->fullIData(oldp+82,((0xfffff000U & vlSelf->Npc__DOT__Inst)),32);
    bufp->fullIData(oldp+83,((((- (IData)((vlSelf->Npc__DOT__Inst 
                                           >> 0x1fU))) 
                               << 0x14U) | ((0xff000U 
                                             & vlSelf->Npc__DOT__Inst) 
                                            | ((0x800U 
                                                & (vlSelf->Npc__DOT__Inst 
                                                   >> 9U)) 
                                               | (0x7feU 
                                                  & (vlSelf->Npc__DOT__Inst 
                                                     >> 0x14U)))))),32);
    bufp->fullIData(oldp+84,(vlSelf->Npc__DOT__cpu__DOT__Alu_Result),32);
    bufp->fullIData(oldp+85,(vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wdata_ex),32);
    bufp->fullBit(oldp+86,(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero));
    bufp->fullBit(oldp+87,(vlSelf->Npc__DOT__cpu__DOT__Flag_Overflow));
    bufp->fullBit(oldp+88,(vlSelf->Npc__DOT__cpu__DOT__Flag_Carry));
    bufp->fullIData(oldp+89,(vlSelf->Npc__DOT__cpu__DOT__Src2),32);
    bufp->fullIData(oldp+90,(vlSelf->Npc__DOT__cpu__DOT__csr__DOT__csr_wdata),32);
    bufp->fullIData(oldp+91,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Add_Sub_Result),32);
    bufp->fullIData(oldp+92,((((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero)) 
                               & (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Carry))
                               ? 0U : 1U)),32);
    bufp->fullIData(oldp+93,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Srli_Result),32);
    bufp->fullIData(oldp+94,(((IData)(vlSelf->__VdfgTmp_h73ba0457__0)
                               ? 1U : 0U)),32);
    bufp->fullIData(oldp+95,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_b),32);
    bufp->fullIData(oldp+96,(vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__Next_Pc),32);
    bufp->fullIData(oldp+97,(vlSelf->Npc__DOT__cpu__DOT__Pc),32);
    bufp->fullIData(oldp+98,(vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mepc),32);
    bufp->fullIData(oldp+99,(vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mtvec),32);
    bufp->fullIData(oldp+100,(vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mstatus),32);
    bufp->fullIData(oldp+101,(vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mcause),32);
    bufp->fullIData(oldp+102,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[0]),32);
    bufp->fullIData(oldp+103,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[1]),32);
    bufp->fullIData(oldp+104,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[2]),32);
    bufp->fullIData(oldp+105,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[3]),32);
    bufp->fullIData(oldp+106,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[4]),32);
    bufp->fullIData(oldp+107,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[5]),32);
    bufp->fullIData(oldp+108,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[6]),32);
    bufp->fullIData(oldp+109,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[7]),32);
    bufp->fullIData(oldp+110,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[8]),32);
    bufp->fullIData(oldp+111,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[9]),32);
    bufp->fullIData(oldp+112,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[10]),32);
    bufp->fullIData(oldp+113,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[11]),32);
    bufp->fullIData(oldp+114,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[12]),32);
    bufp->fullIData(oldp+115,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[13]),32);
    bufp->fullIData(oldp+116,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[14]),32);
    bufp->fullIData(oldp+117,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[15]),32);
    bufp->fullIData(oldp+118,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[16]),32);
    bufp->fullIData(oldp+119,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[17]),32);
    bufp->fullIData(oldp+120,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[18]),32);
    bufp->fullIData(oldp+121,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[19]),32);
    bufp->fullIData(oldp+122,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[20]),32);
    bufp->fullIData(oldp+123,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[21]),32);
    bufp->fullIData(oldp+124,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[22]),32);
    bufp->fullIData(oldp+125,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[23]),32);
    bufp->fullIData(oldp+126,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[24]),32);
    bufp->fullIData(oldp+127,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[25]),32);
    bufp->fullIData(oldp+128,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[26]),32);
    bufp->fullIData(oldp+129,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[27]),32);
    bufp->fullIData(oldp+130,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[28]),32);
    bufp->fullIData(oldp+131,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[29]),32);
    bufp->fullIData(oldp+132,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[30]),32);
    bufp->fullIData(oldp+133,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[31]),32);
    bufp->fullBit(oldp+134,(vlSelf->clk));
    bufp->fullBit(oldp+135,(vlSelf->rst));
    bufp->fullIData(oldp+136,(vlSelf->Npc__DOT__rdata),32);
    bufp->fullIData(oldp+137,(((0U == (0x1fU & (vlSelf->Npc__DOT__Inst 
                                                >> 0xfU)))
                                ? 0U : vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf
                               [(0x1fU & (vlSelf->Npc__DOT__Inst 
                                          >> 0xfU))])),32);
    bufp->fullIData(oldp+138,(vlSelf->Npc__DOT__cpu__DOT__Src1),32);
    bufp->fullIData(oldp+139,(vlSelf->Npc__DOT__cpu__DOT__Reg_Wdata),32);
    bufp->fullIData(oldp+140,(vlSelf->Npc__DOT__cpu__DOT__csr_rdata),32);
    bufp->fullIData(oldp+141,((vlSelf->Npc__DOT__cpu__DOT__Src1 
                               ^ vlSelf->Npc__DOT__cpu__DOT__Src2)),32);
    bufp->fullIData(oldp+142,((vlSelf->Npc__DOT__cpu__DOT__Src1 
                               | vlSelf->Npc__DOT__cpu__DOT__Src2)),32);
    bufp->fullIData(oldp+143,((((0x1fU >= ((IData)(0x20U) 
                                           - (0x3fU 
                                              & vlSelf->Npc__DOT__cpu__DOT__Src2)))
                                 ? ((- (IData)((vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                >> 0x1fU))) 
                                    << ((IData)(0x20U) 
                                        - (0x3fU & vlSelf->Npc__DOT__cpu__DOT__Src2)))
                                 : 0U) | vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Srli_Result)),32);
    bufp->fullIData(oldp+144,((vlSelf->Npc__DOT__cpu__DOT__Src1 
                               & vlSelf->Npc__DOT__cpu__DOT__Src2)),32);
    bufp->fullIData(oldp+145,(((0x1fU >= vlSelf->Npc__DOT__cpu__DOT__Src2)
                                ? (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                   << vlSelf->Npc__DOT__cpu__DOT__Src2)
                                : 0U)),32);
    bufp->fullBit(oldp+146,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__TypeR));
    bufp->fullIData(oldp+147,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__immR),32);
    bufp->fullIData(oldp+148,(0x20U),32);
    bufp->fullIData(oldp+149,(0x80000000U),32);
    bufp->fullBit(oldp+150,(1U));
    bufp->fullIData(oldp+151,(5U),32);
}
