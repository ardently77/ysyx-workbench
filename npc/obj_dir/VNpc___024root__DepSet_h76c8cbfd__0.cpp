// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VNpc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VNpc__Syms.h"
#include "VNpc___024root.h"

extern "C" int vaddr_read(int addr);

VL_INLINE_OPT void VNpc___024root____Vdpiimwrap_Npc__DOT__rom_inst__DOT__vaddr_read_TOP(IData/*31:0*/ addr, IData/*31:0*/ &vaddr_read__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root____Vdpiimwrap_Npc__DOT__rom_inst__DOT__vaddr_read_TOP\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int vaddr_read__Vfuncrtn__Vcvt;
    vaddr_read__Vfuncrtn__Vcvt = vaddr_read(addr__Vcvt);
    vaddr_read__Vfuncrtn = vaddr_read__Vfuncrtn__Vcvt;
}

extern "C" void get_inst(int inst);

VL_INLINE_OPT void VNpc___024root____Vdpiimwrap_Npc__DOT__rom_inst__DOT__get_inst_TOP(IData/*31:0*/ inst) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root____Vdpiimwrap_Npc__DOT__rom_inst__DOT__get_inst_TOP\n"); );
    // Body
    int inst__Vcvt;
    for (size_t inst__Vidx = 0; inst__Vidx < 1; ++inst__Vidx) inst__Vcvt = inst;
    get_inst(inst__Vcvt);
}

extern "C" int pmem_read(int addr);

VL_INLINE_OPT void VNpc___024root____Vdpiimwrap_Npc__DOT__ram_data__DOT__pmem_read_TOP(IData/*31:0*/ addr, IData/*31:0*/ &pmem_read__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root____Vdpiimwrap_Npc__DOT__ram_data__DOT__pmem_read_TOP\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int pmem_read__Vfuncrtn__Vcvt;
    pmem_read__Vfuncrtn__Vcvt = pmem_read(addr__Vcvt);
    pmem_read__Vfuncrtn = pmem_read__Vfuncrtn__Vcvt;
}

extern "C" void pmem_write(int addr, int data, int wmask);

VL_INLINE_OPT void VNpc___024root____Vdpiimwrap_Npc__DOT__ram_data__DOT__pmem_write_TOP(IData/*31:0*/ addr, IData/*31:0*/ data, IData/*31:0*/ wmask) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root____Vdpiimwrap_Npc__DOT__ram_data__DOT__pmem_write_TOP\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    int wmask__Vcvt;
    for (size_t wmask__Vidx = 0; wmask__Vidx < 1; ++wmask__Vidx) wmask__Vcvt = wmask;
    pmem_write(addr__Vcvt, data__Vcvt, wmask__Vcvt);
}

extern "C" void get_pc_dnpc(int pc, int dnpc);

VL_INLINE_OPT void VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__pc_reg__DOT__get_pc_dnpc_TOP(IData/*31:0*/ pc, IData/*31:0*/ dnpc) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__pc_reg__DOT__get_pc_dnpc_TOP\n"); );
    // Body
    int pc__Vcvt;
    for (size_t pc__Vidx = 0; pc__Vidx < 1; ++pc__Vidx) pc__Vcvt = pc;
    int dnpc__Vcvt;
    for (size_t dnpc__Vidx = 0; dnpc__Vidx < 1; ++dnpc__Vidx) dnpc__Vcvt = dnpc;
    get_pc_dnpc(pc__Vcvt, dnpc__Vcvt);
}

extern "C" void get_judge_ftrace(svLogic jal, svLogic jalr);

VL_INLINE_OPT void VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__get_judge_ftrace_TOP(CData/*0:0*/ jal, CData/*0:0*/ jalr) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__get_judge_ftrace_TOP\n"); );
    // Body
    svLogic jal__Vcvt;
    for (size_t jal__Vidx = 0; jal__Vidx < 1; ++jal__Vidx) jal__Vcvt = jal;
    svLogic jalr__Vcvt;
    for (size_t jalr__Vidx = 0; jalr__Vidx < 1; ++jalr__Vidx) jalr__Vcvt = jalr;
    get_judge_ftrace(jal__Vcvt, jalr__Vcvt);
}

extern "C" void judge_rf_rd(svLogic judge_rd_0);

VL_INLINE_OPT void VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__wb__DOT__judge_rf_rd_TOP(CData/*0:0*/ judge_rd_0) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__wb__DOT__judge_rf_rd_TOP\n"); );
    // Body
    svLogic judge_rd_0__Vcvt;
    for (size_t judge_rd_0__Vidx = 0; judge_rd_0__Vidx < 1; ++judge_rd_0__Vidx) judge_rd_0__Vcvt = judge_rd_0;
    judge_rf_rd(judge_rd_0__Vcvt);
}

extern "C" void judge_rf_rs1(svLogic judge_rs1_0);

VL_INLINE_OPT void VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__regfile__DOT__judge_rf_rs1_TOP(CData/*0:0*/ judge_rs1_0) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__regfile__DOT__judge_rf_rs1_TOP\n"); );
    // Body
    svLogic judge_rs1_0__Vcvt;
    for (size_t judge_rs1_0__Vidx = 0; judge_rs1_0__Vidx < 1; ++judge_rs1_0__Vidx) judge_rs1_0__Vcvt = judge_rs1_0;
    judge_rf_rs1(judge_rs1_0__Vcvt);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VNpc___024root___dump_triggers__act(VNpc___024root* vlSelf);
#endif  // VL_DEBUG

void VNpc___024root___eval_triggers__act(VNpc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.at(0U) = ((vlSelf->Npc__DOT__cpu__DOT__Pc 
                                       != vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__Pc) 
                                      | ((IData)(vlSelf->rst) 
                                         != (IData)(vlSelf->__Vtrigrprev__TOP__rst)));
    vlSelf->__VactTriggered.at(1U) = (((((vlSelf->Npc__DOT__cpu__DOT__Alu_Result 
                                          != vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__Alu_Result) 
                                         | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id_Mem_To_Reg_ex) 
                                            != (IData)(vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__id_Mem_To_Reg_ex))) 
                                        | (vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wdata_ex 
                                           != vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__id_Mem_Wdata_ex)) 
                                       | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wr_ex) 
                                          != (IData)(vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__id_Mem_Wr_ex))) 
                                      | (vlSelf->Npc__DOT__cpu__DOT__id_Wmask_ex 
                                         != vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__id_Wmask_ex));
    vlSelf->__VactTriggered.at(2U) = ((vlSelf->Npc__DOT__cpu__DOT__Pc 
                                       != vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__Pc) 
                                      | (vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__Next_Pc 
                                         != vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__pc_reg__DOT__Next_Pc));
    vlSelf->__VactTriggered.at(3U) = ((IData)(vlSelf->clk) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clk)));
    vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__Pc 
        = vlSelf->Npc__DOT__cpu__DOT__Pc;
    vlSelf->__Vtrigrprev__TOP__rst = vlSelf->rst;
    vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__Alu_Result 
        = vlSelf->Npc__DOT__cpu__DOT__Alu_Result;
    vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__id_Mem_To_Reg_ex 
        = vlSelf->Npc__DOT__cpu__DOT__id_Mem_To_Reg_ex;
    vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__id_Mem_Wdata_ex 
        = vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wdata_ex;
    vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__id_Mem_Wr_ex 
        = vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wr_ex;
    vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__id_Wmask_ex 
        = vlSelf->Npc__DOT__cpu__DOT__id_Wmask_ex;
    vlSelf->__Vtrigrprev__TOP__Npc__DOT__cpu__DOT__pc_reg__DOT__Next_Pc 
        = vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__Next_Pc;
    vlSelf->__Vtrigrprev__TOP__clk = vlSelf->clk;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.at(0U) = 1U;
        vlSelf->__VactTriggered.at(1U) = 1U;
        vlSelf->__VactTriggered.at(2U) = 1U;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VNpc___024root___dump_triggers__act(vlSelf);
    }
#endif
}
