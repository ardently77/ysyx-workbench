// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VNpc.h for the primary calling header

#ifndef VERILATED_VNPC___024ROOT_H_
#define VERILATED_VNPC___024ROOT_H_  // guard

#include "verilated.h"

class VNpc__Syms;

class VNpc___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst,0,0);
        CData/*0:0*/ Npc__DOT__cpu__DOT__id_Mem_To_Reg_ex;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id_Mem_Wr_ex;
        CData/*0:0*/ Npc__DOT__cpu__DOT__Jalr_Jump;
        CData/*0:0*/ Npc__DOT__cpu__DOT__Branchy;
        CData/*0:0*/ Npc__DOT__cpu__DOT__Branchn;
        CData/*0:0*/ Npc__DOT__cpu__DOT__Branchn_min;
        CData/*0:0*/ Npc__DOT__cpu__DOT__Branchy_min;
        CData/*0:0*/ Npc__DOT__cpu__DOT__Branch_u;
        CData/*0:0*/ Npc__DOT__cpu__DOT__Flag_Zero;
        CData/*0:0*/ Npc__DOT__cpu__DOT__Flag_Overflow;
        CData/*0:0*/ Npc__DOT__cpu__DOT__Flag_Carry;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id_Csr_To_Reg_ex;
        CData/*1:0*/ Npc__DOT__cpu__DOT__csr_cmd;
        CData/*0:0*/ Npc__DOT__cpu__DOT__ecall;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__Alu_Asrc_Is_Pc;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sub;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_add;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltiu;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xor;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltu;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_or;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sll;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_and;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bge;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srli;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bgeu;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slli;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bltu;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slt;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lh;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_luh;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sra;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srl;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_ori;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slti;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lb;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_csrrs;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_csrrw;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__TypeR;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h46a89a24__0;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h3283a189__0;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_hc9993bed__0;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h5ed4f096__0;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h4e3215ed__0;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_hfe83a8c3__0;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h730e2c14__0;
        CData/*0:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h04034e55__0;
        CData/*0:0*/ Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sub;
        CData/*0:0*/ Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sltiu;
        CData/*0:0*/ Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Slt;
        CData/*0:0*/ Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_cin;
        CData/*0:0*/ Npc__DOT__cpu__DOT__ex__DOT__alu__DOT____VdfgTmp_h8b0e8053__0;
        CData/*0:0*/ __VdfgTmp_h73ba0457__0;
    };
    struct {
        CData/*0:0*/ __Vtrigrprev__TOP__rst;
        CData/*0:0*/ __Vtrigrprev__TOP__Npc__DOT__cpu__DOT__id_Mem_To_Reg_ex;
        CData/*0:0*/ __Vtrigrprev__TOP__Npc__DOT__cpu__DOT__id_Mem_Wr_ex;
        CData/*0:0*/ __Vtrigrprev__TOP__clk;
        CData/*0:0*/ __VactDidInit;
        CData/*0:0*/ __VactContinue;
        IData/*31:0*/ Npc__DOT__Inst;
        IData/*31:0*/ Npc__DOT__rdata;
        IData/*31:0*/ Npc__DOT__cpu__DOT__Imm;
        IData/*31:0*/ Npc__DOT__cpu__DOT__Pc;
        IData/*31:0*/ Npc__DOT__cpu__DOT__Alu_Result;
        IData/*31:0*/ Npc__DOT__cpu__DOT__id_Wmask_ex;
        IData/*31:0*/ Npc__DOT__cpu__DOT__id_Rmask_ex;
        IData/*31:0*/ Npc__DOT__cpu__DOT__id_Mem_Wdata_ex;
        IData/*31:0*/ Npc__DOT__cpu__DOT__Src1;
        IData/*31:0*/ Npc__DOT__cpu__DOT__Src2;
        IData/*31:0*/ Npc__DOT__cpu__DOT__Reg_Wdata;
        IData/*31:0*/ Npc__DOT__cpu__DOT__csr_rdata;
        IData/*31:0*/ Npc__DOT__cpu__DOT__pc_reg__DOT__Next_Pc;
        IData/*31:0*/ Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0;
        IData/*31:0*/ Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__immR;
        IData/*31:0*/ Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Add_Sub_Result;
        IData/*31:0*/ Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Srli_Result;
        IData/*31:0*/ Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_b;
        IData/*31:0*/ Npc__DOT__cpu__DOT__csr__DOT__csr_wdata;
        IData/*31:0*/ Npc__DOT__cpu__DOT__csr__DOT__mstatus;
        IData/*31:0*/ Npc__DOT__cpu__DOT__csr__DOT__mepc;
        IData/*31:0*/ Npc__DOT__cpu__DOT__csr__DOT__mcause;
        IData/*31:0*/ Npc__DOT__cpu__DOT__csr__DOT__mtvec;
        IData/*31:0*/ __VstlIterCount;
        IData/*31:0*/ __Vtrigrprev__TOP__Npc__DOT__cpu__DOT__Pc;
        IData/*31:0*/ __Vtrigrprev__TOP__Npc__DOT__cpu__DOT__Alu_Result;
        IData/*31:0*/ __Vtrigrprev__TOP__Npc__DOT__cpu__DOT__id_Mem_Wdata_ex;
        IData/*31:0*/ __Vtrigrprev__TOP__Npc__DOT__cpu__DOT__id_Wmask_ex;
        IData/*31:0*/ __Vtrigrprev__TOP__Npc__DOT__cpu__DOT__pc_reg__DOT__Next_Pc;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<IData/*31:0*/, 32> Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf;
        VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    VNpc__Syms* const vlSymsp;

    // CONSTRUCTORS
    VNpc___024root(VNpc__Syms* symsp, const char* v__name);
    ~VNpc___024root();
    VL_UNCOPYABLE(VNpc___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
