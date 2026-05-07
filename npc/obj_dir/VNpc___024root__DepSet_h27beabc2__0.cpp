// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VNpc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VNpc___024root.h"

void VNpc___024root____Vdpiimwrap_Npc__DOT__rom_inst__DOT__vaddr_read_TOP(IData/*31:0*/ addr, IData/*31:0*/ &vaddr_read__Vfuncrtn);
void VNpc___024root____Vdpiimwrap_Npc__DOT__rom_inst__DOT__get_inst_TOP(IData/*31:0*/ inst);
void VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__wb__DOT__judge_rf_rd_TOP(CData/*0:0*/ judge_rd_0);
void VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__regfile__DOT__judge_rf_rs1_TOP(CData/*0:0*/ judge_rs1_0);
void VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__get_judge_ftrace_TOP(CData/*0:0*/ jal, CData/*0:0*/ jalr);

VL_INLINE_OPT void VNpc___024root___act_sequent__TOP__0(VNpc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root___act_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vfunc_Npc__DOT__rom_inst__DOT__vaddr_read__0__Vfuncout;
    __Vfunc_Npc__DOT__rom_inst__DOT__vaddr_read__0__Vfuncout = 0;
    // Body
    if (vlSelf->rst) {
        vlSelf->Npc__DOT__Inst = 0U;
    } else {
        VNpc___024root____Vdpiimwrap_Npc__DOT__rom_inst__DOT__vaddr_read_TOP(vlSelf->Npc__DOT__cpu__DOT__Pc, __Vfunc_Npc__DOT__rom_inst__DOT__vaddr_read__0__Vfuncout);
        vlSelf->Npc__DOT__Inst = __Vfunc_Npc__DOT__rom_inst__DOT__vaddr_read__0__Vfuncout;
        VNpc___024root____Vdpiimwrap_Npc__DOT__rom_inst__DOT__get_inst_TOP(vlSelf->Npc__DOT__Inst);
    }
    if ((0U == (0x1fU & (vlSelf->Npc__DOT__Inst >> 7U)))) {
        VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__wb__DOT__judge_rf_rd_TOP(0U);
    } else {
        VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__wb__DOT__judge_rf_rd_TOP(1U);
    }
    if ((0U == (0x1fU & (vlSelf->Npc__DOT__Inst >> 0xfU)))) {
        VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__regfile__DOT__judge_rf_rs1_TOP(0U);
    } else {
        VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__regfile__DOT__judge_rf_rs1_TOP(1U);
    }
    vlSelf->Npc__DOT__cpu__DOT__csr_rdata = ((0x300U 
                                              == (vlSelf->Npc__DOT__Inst 
                                                  >> 0x14U))
                                              ? vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mstatus
                                              : ((0x341U 
                                                  == 
                                                  (vlSelf->Npc__DOT__Inst 
                                                   >> 0x14U))
                                                  ? vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mepc
                                                  : 
                                                 ((0x342U 
                                                   == 
                                                   (vlSelf->Npc__DOT__Inst 
                                                    >> 0x14U))
                                                   ? vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mcause
                                                   : 
                                                  ((0x305U 
                                                    == 
                                                    (vlSelf->Npc__DOT__Inst 
                                                     >> 0x14U))
                                                    ? vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mtvec
                                                    : 0U))));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_csrrs 
        = (IData)((0x2073U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_csrrw 
        = (IData)((0x1073U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h5ed4f096__0 
        = (IData)((0x73U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_and 
        = (IData)((0x7033U == (0xfe00707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_or 
        = (IData)((0x6033U == (0xfe00707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xor 
        = (IData)((0x4033U == (0xfe00707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h04034e55__0 
        = (IData)((0x5033U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wdata_ex = (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & (vlSelf->Npc__DOT__Inst 
                                                        >> 0x14U)))
                                                    ? 0U
                                                    : 
                                                   vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf
                                                   [
                                                   (0x1fU 
                                                    & (vlSelf->Npc__DOT__Inst 
                                                       >> 0x14U))]);
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__Alu_Asrc_Is_Pc 
        = ((0x17U == (0x7fU & vlSelf->Npc__DOT__Inst)) 
           | (0x6fU == (0x7fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slt 
        = (IData)((0x2033U == (0xfe00707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltu 
        = (IData)((0x3033U == (0xfe00707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h4e3215ed__0 
        = (IData)((0x33U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi 
        = (IData)((0x7013U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori 
        = (IData)((0x4013U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_ori 
        = (IData)((0x6013U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h730e2c14__0 
        = (IData)((0x1000U == (0xfe007000U & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi 
        = (IData)((0x13U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw 
        = (IData)((0x2023U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh 
        = (IData)((0x1023U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb 
        = (IData)((0x23U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw 
        = (IData)((0x2003U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu 
        = (IData)((0x4003U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump = (IData)(
                                                    (0x67U 
                                                     == 
                                                     (0x707fU 
                                                      & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lh 
        = (IData)((0x1003U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_luh 
        = (IData)((0x5003U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lb 
        = (IData)((3U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__Branchy = (IData)((0x63U 
                                                   == 
                                                   (0x707fU 
                                                    & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__Branchn = (IData)((0x1063U 
                                                   == 
                                                   (0x707fU 
                                                    & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bge 
        = (IData)((0x5063U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bgeu 
        = (IData)((0x7063U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bltu 
        = (IData)((0x6063U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltiu 
        = (IData)((0x3013U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slti 
        = (IData)((0x2013U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_hfe83a8c3__0 
        = (IData)((0x5013U == (0x707fU & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__csr_cmd = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_csrrs)
                                            ? 1U : 
                                           ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_csrrw)
                                             ? 2U : 0U));
    vlSelf->Npc__DOT__cpu__DOT__id_Csr_To_Reg_ex = 
        ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_csrrs) 
         | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_csrrw));
    vlSelf->Npc__DOT__cpu__DOT__ecall = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h5ed4f096__0) 
                                         & (0U == (0x1f00000U 
                                                   & vlSelf->Npc__DOT__Inst)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srl 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h04034e55__0) 
           & (0U == (vlSelf->Npc__DOT__Inst >> 0x19U)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sra 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h04034e55__0) 
           & (0x20U == (vlSelf->Npc__DOT__Inst >> 0x19U)));
    vlSelf->Npc__DOT__cpu__DOT__Src1 = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__Alu_Asrc_Is_Pc)
                                         ? vlSelf->Npc__DOT__cpu__DOT__Pc
                                         : ((0U == 
                                             (0x1fU 
                                              & (vlSelf->Npc__DOT__Inst 
                                                 >> 0xfU)))
                                             ? 0U : 
                                            vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf
                                            [(0x1fU 
                                              & (vlSelf->Npc__DOT__Inst 
                                                 >> 0xfU))]));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_add 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h4e3215ed__0) 
           & (0U == (vlSelf->Npc__DOT__Inst >> 0x19U)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sub 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h4e3215ed__0) 
           & (0x20U == (vlSelf->Npc__DOT__Inst >> 0x19U)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sll 
        = ((0x33U == (0x7fU & vlSelf->Npc__DOT__Inst)) 
           & (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h730e2c14__0));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slli 
        = ((0x13U == (0x7fU & vlSelf->Npc__DOT__Inst)) 
           & (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h730e2c14__0));
    vlSelf->Npc__DOT__cpu__DOT__id_Wmask_ex = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw)
                                                ? 4U
                                                : ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh)
                                                    ? 2U
                                                    : 
                                                   ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb)
                                                     ? 1U
                                                     : 4U)));
    vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wr_ex = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw) 
                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh) 
                                                   | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb)));
    VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__get_judge_ftrace_TOP(
                                                                                (0x6fU 
                                                                                == 
                                                                                (0x7fU 
                                                                                & vlSelf->Npc__DOT__Inst)), (IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump));
    vlSelf->Npc__DOT__cpu__DOT__id_Rmask_ex = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu)
                                                ? 1U
                                                : ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lh)
                                                    ? 2U
                                                    : 
                                                   ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_luh)
                                                     ? 3U
                                                     : 
                                                    ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lb)
                                                      ? 4U
                                                      : 0U))));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_hc9993bed__0 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lh) 
           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_luh) 
              | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lb)));
    vlSelf->Npc__DOT__cpu__DOT__Branchn_min = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bge) 
                                               | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bgeu));
    vlSelf->Npc__DOT__cpu__DOT__Branch_u = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bltu) 
                                            | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bgeu));
    vlSelf->Npc__DOT__cpu__DOT__Branchy_min = ((IData)(
                                                       (0x4063U 
                                                        == 
                                                        (0x707fU 
                                                         & vlSelf->Npc__DOT__Inst))) 
                                               | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bltu));
    vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sltiu 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltiu) 
           | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltu));
    vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Slt 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slt) 
           | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slti));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_hfe83a8c3__0) 
           & (0x20U == (vlSelf->Npc__DOT__Inst >> 0x19U)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srli 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_hfe83a8c3__0) 
           & (0U == (vlSelf->Npc__DOT__Inst >> 0x19U)));
    vlSelf->Npc__DOT__cpu__DOT__csr__DOT__csr_wdata 
        = ((1U == (IData)(vlSelf->Npc__DOT__cpu__DOT__csr_cmd))
            ? (vlSelf->Npc__DOT__cpu__DOT__Src1 | vlSelf->Npc__DOT__cpu__DOT__csr_rdata)
            : ((2U == (IData)(vlSelf->Npc__DOT__cpu__DOT__csr_cmd))
                ? vlSelf->Npc__DOT__cpu__DOT__Src1 : 0U));
    vlSelf->Npc__DOT__cpu__DOT__id_Mem_To_Reg_ex = 
        ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw) 
         | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu) 
            | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_hc9993bed__0)));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h3283a189__0 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchn) 
           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bge) 
              | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bgeu) 
                 | (IData)(vlSelf->Npc__DOT__cpu__DOT__Branchy_min))));
    vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h46a89a24__0 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srli) 
           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slli) 
              | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lh) 
                 | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_luh) 
                    | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_ori) 
                       | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slti) 
                          | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lb)))))));
    vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sub 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchy) 
           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sub) 
              | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h3283a189__0)));
    vlSelf->Npc__DOT__cpu__DOT__Imm = (((0x37U == (0x7fU 
                                                   & vlSelf->Npc__DOT__Inst)) 
                                        | (0x17U == 
                                           (0x7fU & vlSelf->Npc__DOT__Inst)))
                                        ? (0xfffff000U 
                                           & vlSelf->Npc__DOT__Inst)
                                        : ((0x6fU == 
                                            (0x7fU 
                                             & vlSelf->Npc__DOT__Inst))
                                            ? (((- (IData)(
                                                           (vlSelf->Npc__DOT__Inst 
                                                            >> 0x1fU))) 
                                                << 0x14U) 
                                               | ((0xff000U 
                                                   & vlSelf->Npc__DOT__Inst) 
                                                  | ((0x800U 
                                                      & (vlSelf->Npc__DOT__Inst 
                                                         >> 9U)) 
                                                     | (0x7feU 
                                                        & (vlSelf->Npc__DOT__Inst 
                                                           >> 0x14U)))))
                                            : (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi) 
                                                | ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump) 
                                                   | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw) 
                                                      | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltiu) 
                                                         | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai) 
                                                            | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu) 
                                                               | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi) 
                                                                  | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori) 
                                                                     | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h46a89a24__0)))))))))
                                                ? (
                                                   ((- (IData)(
                                                               (vlSelf->Npc__DOT__Inst 
                                                                >> 0x1fU))) 
                                                    << 0xcU) 
                                                   | (vlSelf->Npc__DOT__Inst 
                                                      >> 0x14U))
                                                : ((IData)(vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wr_ex)
                                                    ? 
                                                   (((- (IData)(
                                                                (vlSelf->Npc__DOT__Inst 
                                                                 >> 0x1fU))) 
                                                     << 0xcU) 
                                                    | ((0xfe0U 
                                                        & (vlSelf->Npc__DOT__Inst 
                                                           >> 0x14U)) 
                                                       | (0x1fU 
                                                          & (vlSelf->Npc__DOT__Inst 
                                                             >> 7U))))
                                                    : 
                                                   (((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchy) 
                                                     | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h3283a189__0))
                                                     ? 
                                                    (((- (IData)(
                                                                 (vlSelf->Npc__DOT__Inst 
                                                                  >> 0x1fU))) 
                                                      << 0xcU) 
                                                     | ((0x800U 
                                                         & (vlSelf->Npc__DOT__Inst 
                                                            << 4U)) 
                                                        | ((0x7e0U 
                                                            & (vlSelf->Npc__DOT__Inst 
                                                               >> 0x14U)) 
                                                           | (0x1eU 
                                                              & (vlSelf->Npc__DOT__Inst 
                                                                 >> 7U)))))
                                                     : 0U)))));
    vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT____VdfgTmp_h8b0e8053__0 
        = (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__Alu_Asrc_Is_Pc) 
            | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw) 
               | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi) 
                  | ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump) 
                     | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw) 
                        | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_add) 
                           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh) 
                              | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu) 
                                 | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb) 
                                    | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_hc9993bed__0)))))))))) 
           | (IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sub));
    vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_cin 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sub) 
           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sltiu) 
              | (IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Slt)));
    vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0 
        = (vlSelf->Npc__DOT__cpu__DOT__Imm + vlSelf->Npc__DOT__cpu__DOT__Pc);
    vlSelf->Npc__DOT__cpu__DOT__Src2 = (((0x17U == 
                                          (0x7fU & vlSelf->Npc__DOT__Inst)) 
                                         | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw) 
                                            | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi) 
                                               | ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump) 
                                                  | ((0x37U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelf->Npc__DOT__Inst)) 
                                                     | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw) 
                                                        | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltiu) 
                                                           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh) 
                                                              | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai) 
                                                                 | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu) 
                                                                    | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi) 
                                                                       | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori) 
                                                                          | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb) 
                                                                             | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h46a89a24__0))))))))))))))
                                         ? vlSelf->Npc__DOT__cpu__DOT__Imm
                                         : ((0x6fU 
                                             == (0x7fU 
                                                 & vlSelf->Npc__DOT__Inst))
                                             ? 4U : vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wdata_ex));
    vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Srli_Result 
        = ((0x1fU >= (0x3fU & vlSelf->Npc__DOT__cpu__DOT__Src2))
            ? (vlSelf->Npc__DOT__cpu__DOT__Src1 >> 
               (0x3fU & vlSelf->Npc__DOT__cpu__DOT__Src2))
            : 0U);
    vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_b 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_cin)
            ? (~ vlSelf->Npc__DOT__cpu__DOT__Src2) : vlSelf->Npc__DOT__cpu__DOT__Src2);
    vlSelf->Npc__DOT__cpu__DOT__Flag_Carry = (1U & (IData)(
                                                           (1ULL 
                                                            & (((QData)((IData)(vlSelf->Npc__DOT__cpu__DOT__Src1)) 
                                                                + 
                                                                ((QData)((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_b)) 
                                                                 + (QData)((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_cin)))) 
                                                               >> 0x20U))));
    vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Add_Sub_Result 
        = (vlSelf->Npc__DOT__cpu__DOT__Src1 + (vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_b 
                                               + (IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_cin)));
    vlSelf->Npc__DOT__cpu__DOT__Flag_Overflow = (1U 
                                                 & (((~ 
                                                      (vlSelf->Npc__DOT__cpu__DOT__Src2 
                                                       >> 0x1fU)) 
                                                     & (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                        >> 0x1fU)) 
                                                    | ((~ 
                                                        ((vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                          ^ vlSelf->Npc__DOT__cpu__DOT__Src2) 
                                                         >> 0x1fU)) 
                                                       & (vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Add_Sub_Result 
                                                          >> 0x1fU))));
    vlSelf->Npc__DOT__cpu__DOT__Flag_Zero = ((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT____VdfgTmp_h8b0e8053__0) 
                                             & (0U 
                                                == vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Add_Sub_Result));
    vlSelf->__VdfgTmp_h73ba0457__0 = ((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero)) 
                                      & (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Overflow));
    vlSelf->Npc__DOT__cpu__DOT__Alu_Result = ((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT____VdfgTmp_h8b0e8053__0)
                                               ? vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Add_Sub_Result
                                               : ((0x37U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->Npc__DOT__Inst))
                                                   ? vlSelf->Npc__DOT__cpu__DOT__Src2
                                                   : 
                                                  ((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sltiu)
                                                    ? 
                                                   (((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero)) 
                                                     & (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Carry))
                                                     ? 0U
                                                     : 1U)
                                                    : 
                                                   (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xor) 
                                                     | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori))
                                                     ? 
                                                    (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                     ^ vlSelf->Npc__DOT__cpu__DOT__Src2)
                                                     : 
                                                    (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_or) 
                                                      | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_ori))
                                                      ? 
                                                     (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                      | vlSelf->Npc__DOT__cpu__DOT__Src2)
                                                      : 
                                                     (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai) 
                                                       | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sra))
                                                       ? 
                                                      (((0x1fU 
                                                         >= 
                                                         ((IData)(0x20U) 
                                                          - 
                                                          (0x3fU 
                                                           & vlSelf->Npc__DOT__cpu__DOT__Src2)))
                                                         ? 
                                                        ((- (IData)(
                                                                    (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                                     >> 0x1fU))) 
                                                         << 
                                                         ((IData)(0x20U) 
                                                          - 
                                                          (0x3fU 
                                                           & vlSelf->Npc__DOT__cpu__DOT__Src2)))
                                                         : 0U) 
                                                       | vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Srli_Result)
                                                       : 
                                                      (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi) 
                                                        | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_and))
                                                        ? 
                                                       (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                        & vlSelf->Npc__DOT__cpu__DOT__Src2)
                                                        : 
                                                       (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sll) 
                                                         | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slli))
                                                         ? 
                                                        ((0x1fU 
                                                          >= vlSelf->Npc__DOT__cpu__DOT__Src2)
                                                          ? 
                                                         (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                          << vlSelf->Npc__DOT__cpu__DOT__Src2)
                                                          : 0U)
                                                         : 
                                                        (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srli) 
                                                          | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srl))
                                                          ? vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Srli_Result
                                                          : 
                                                         ((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Slt)
                                                           ? 
                                                          ((IData)(vlSelf->__VdfgTmp_h73ba0457__0)
                                                            ? 1U
                                                            : 0U)
                                                           : 0U))))))))));
    vlSelf->Npc__DOT__cpu__DOT__Reg_Wdata = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id_Mem_To_Reg_ex)
                                              ? ((1U 
                                                  == vlSelf->Npc__DOT__cpu__DOT__id_Rmask_ex)
                                                  ? 
                                                 (0xffU 
                                                  & vlSelf->Npc__DOT__rdata)
                                                  : 
                                                 ((2U 
                                                   == vlSelf->Npc__DOT__cpu__DOT__id_Rmask_ex)
                                                   ? 
                                                  (((- (IData)(
                                                               (1U 
                                                                & (vlSelf->Npc__DOT__rdata 
                                                                   >> 0xfU)))) 
                                                    << 0x10U) 
                                                   | (0xffffU 
                                                      & vlSelf->Npc__DOT__rdata))
                                                   : 
                                                  ((3U 
                                                    == vlSelf->Npc__DOT__cpu__DOT__id_Rmask_ex)
                                                    ? 
                                                   (0xffffU 
                                                    & vlSelf->Npc__DOT__rdata)
                                                    : 
                                                   ((4U 
                                                     == vlSelf->Npc__DOT__cpu__DOT__id_Rmask_ex)
                                                     ? 
                                                    (((- (IData)(
                                                                 (1U 
                                                                  & (vlSelf->Npc__DOT__rdata 
                                                                     >> 7U)))) 
                                                      << 8U) 
                                                     | (0xffU 
                                                        & vlSelf->Npc__DOT__rdata))
                                                     : vlSelf->Npc__DOT__rdata))))
                                              : ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump)
                                                  ? 
                                                 ((IData)(4U) 
                                                  + vlSelf->Npc__DOT__cpu__DOT__Pc)
                                                  : 
                                                 ((IData)(vlSelf->Npc__DOT__cpu__DOT__id_Csr_To_Reg_ex)
                                                   ? vlSelf->Npc__DOT__cpu__DOT__csr_rdata
                                                   : vlSelf->Npc__DOT__cpu__DOT__Alu_Result)));
    vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__Next_Pc 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump)
            ? (0xfffffffeU & vlSelf->Npc__DOT__cpu__DOT__Alu_Result)
            : ((0x6fU == (0x7fU & vlSelf->Npc__DOT__Inst))
                ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                : (((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchy) 
                    & (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero))
                    ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                    : (((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero)) 
                        & (IData)(vlSelf->Npc__DOT__cpu__DOT__Branchn))
                        ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                        : (((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Branch_u)) 
                            & ((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Overflow)) 
                               & (IData)(vlSelf->Npc__DOT__cpu__DOT__Branchn_min)))
                            ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                            : (((IData)(vlSelf->Npc__DOT__cpu__DOT__Branch_u) 
                                & ((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchn_min) 
                                   & (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Carry)))
                                ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                                : (((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Branch_u)) 
                                    & ((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchy_min) 
                                       & (IData)(vlSelf->__VdfgTmp_h73ba0457__0)))
                                    ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                                    : (((IData)(vlSelf->Npc__DOT__cpu__DOT__Branch_u) 
                                        & ((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchy_min) 
                                           & ((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Carry)) 
                                              & (~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero)))))
                                        ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                                        : (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h5ed4f096__0) 
                                            & (0x18U 
                                               == (vlSelf->Npc__DOT__Inst 
                                                   >> 0x19U)))
                                            ? vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mepc
                                            : ((IData)(vlSelf->Npc__DOT__cpu__DOT__ecall)
                                                ? vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mtvec
                                                : ((IData)(4U) 
                                                   + vlSelf->Npc__DOT__cpu__DOT__Pc)))))))))));
}

void VNpc___024root___eval_act(VNpc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root___eval_act\n"); );
    // Body
    if (vlSelf->__VactTriggered.at(0U)) {
        VNpc___024root___act_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__pc_reg__DOT__get_pc_dnpc_TOP(IData/*31:0*/ pc, IData/*31:0*/ dnpc);

VL_INLINE_OPT void VNpc___024root___nba_sequent__TOP__0(VNpc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root___nba_sequent__TOP__0\n"); );
    // Body
    VNpc___024root____Vdpiimwrap_Npc__DOT__cpu__DOT__pc_reg__DOT__get_pc_dnpc_TOP(vlSelf->Npc__DOT__cpu__DOT__Pc, vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__Next_Pc);
}

VL_INLINE_OPT void VNpc___024root___nba_sequent__TOP__1(VNpc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0;
    __Vdlyvdim0__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0 = 0;
    IData/*31:0*/ __Vdlyvval__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0;
    __Vdlyvval__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0;
    __Vdlyvset__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0 = 0;
    // Body
    __Vdlyvset__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0 = 0U;
    if (((0x17U == (0x7fU & vlSelf->Npc__DOT__Inst)) 
         | ((0x37U == (0x7fU & vlSelf->Npc__DOT__Inst)) 
            | ((0x6fU == (0x7fU & vlSelf->Npc__DOT__Inst)) 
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
                                                                                | (IData)(vlSelf->Npc__DOT__cpu__DOT__id_Csr_To_Reg_ex)))))))))))))))))))))))))))))) {
        if ((0U != (0x1fU & (vlSelf->Npc__DOT__Inst 
                             >> 7U)))) {
            __Vdlyvval__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0 
                = vlSelf->Npc__DOT__cpu__DOT__Reg_Wdata;
            __Vdlyvset__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0 = 1U;
            __Vdlyvdim0__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0 
                = (0x1fU & (vlSelf->Npc__DOT__Inst 
                            >> 7U));
        }
    }
    if (vlSelf->Npc__DOT__cpu__DOT__ecall) {
        vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mcause = 0xbU;
        vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mepc 
            = vlSelf->Npc__DOT__cpu__DOT__Pc;
    } else if (vlSelf->Npc__DOT__cpu__DOT__id_Csr_To_Reg_ex) {
        if ((0x300U != (vlSelf->Npc__DOT__Inst >> 0x14U))) {
            if ((0x341U != (vlSelf->Npc__DOT__Inst 
                            >> 0x14U))) {
                if ((0x342U == (vlSelf->Npc__DOT__Inst 
                                >> 0x14U))) {
                    vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mcause 
                        = vlSelf->Npc__DOT__cpu__DOT__csr__DOT__csr_wdata;
                }
            }
            if ((0x341U == (vlSelf->Npc__DOT__Inst 
                            >> 0x14U))) {
                vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mepc 
                    = vlSelf->Npc__DOT__cpu__DOT__csr__DOT__csr_wdata;
            }
        }
    }
    if ((1U & (~ (IData)(vlSelf->Npc__DOT__cpu__DOT__ecall)))) {
        if (vlSelf->Npc__DOT__cpu__DOT__id_Csr_To_Reg_ex) {
            if ((0x300U == (vlSelf->Npc__DOT__Inst 
                            >> 0x14U))) {
                vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mstatus 
                    = vlSelf->Npc__DOT__cpu__DOT__csr__DOT__csr_wdata;
            }
            if ((0x300U != (vlSelf->Npc__DOT__Inst 
                            >> 0x14U))) {
                if ((0x341U != (vlSelf->Npc__DOT__Inst 
                                >> 0x14U))) {
                    if ((0x342U != (vlSelf->Npc__DOT__Inst 
                                    >> 0x14U))) {
                        if ((0x305U == (vlSelf->Npc__DOT__Inst 
                                        >> 0x14U))) {
                            vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mtvec 
                                = vlSelf->Npc__DOT__cpu__DOT__csr__DOT__csr_wdata;
                        }
                    }
                }
            }
        }
    }
    if (__Vdlyvset__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0) {
        vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[__Vdlyvdim0__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0] 
            = __Vdlyvval__Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf__v0;
    }
    vlSelf->Npc__DOT__cpu__DOT__csr_rdata = ((0x300U 
                                              == (vlSelf->Npc__DOT__Inst 
                                                  >> 0x14U))
                                              ? vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mstatus
                                              : ((0x341U 
                                                  == 
                                                  (vlSelf->Npc__DOT__Inst 
                                                   >> 0x14U))
                                                  ? vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mepc
                                                  : 
                                                 ((0x342U 
                                                   == 
                                                   (vlSelf->Npc__DOT__Inst 
                                                    >> 0x14U))
                                                   ? vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mcause
                                                   : 
                                                  ((0x305U 
                                                    == 
                                                    (vlSelf->Npc__DOT__Inst 
                                                     >> 0x14U))
                                                    ? vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mtvec
                                                    : 0U))));
    vlSelf->Npc__DOT__cpu__DOT__Pc = ((IData)(vlSelf->rst)
                                       ? 0x80000000U
                                       : vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__Next_Pc);
    vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0 
        = (vlSelf->Npc__DOT__cpu__DOT__Imm + vlSelf->Npc__DOT__cpu__DOT__Pc);
    vlSelf->Npc__DOT__cpu__DOT__Src1 = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__Alu_Asrc_Is_Pc)
                                         ? vlSelf->Npc__DOT__cpu__DOT__Pc
                                         : ((0U == 
                                             (0x1fU 
                                              & (vlSelf->Npc__DOT__Inst 
                                                 >> 0xfU)))
                                             ? 0U : 
                                            vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf
                                            [(0x1fU 
                                              & (vlSelf->Npc__DOT__Inst 
                                                 >> 0xfU))]));
}

void VNpc___024root____Vdpiimwrap_Npc__DOT__ram_data__DOT__pmem_read_TOP(IData/*31:0*/ addr, IData/*31:0*/ &pmem_read__Vfuncrtn);
void VNpc___024root____Vdpiimwrap_Npc__DOT__ram_data__DOT__pmem_write_TOP(IData/*31:0*/ addr, IData/*31:0*/ data, IData/*31:0*/ wmask);

VL_INLINE_OPT void VNpc___024root___nba_sequent__TOP__2(VNpc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root___nba_sequent__TOP__2\n"); );
    // Init
    IData/*31:0*/ __Vfunc_Npc__DOT__ram_data__DOT__pmem_read__2__Vfuncout;
    __Vfunc_Npc__DOT__ram_data__DOT__pmem_read__2__Vfuncout = 0;
    // Body
    if (vlSelf->Npc__DOT__cpu__DOT__id_Mem_To_Reg_ex) {
        VNpc___024root____Vdpiimwrap_Npc__DOT__ram_data__DOT__pmem_read_TOP(vlSelf->Npc__DOT__cpu__DOT__Alu_Result, __Vfunc_Npc__DOT__ram_data__DOT__pmem_read__2__Vfuncout);
        vlSelf->Npc__DOT__rdata = __Vfunc_Npc__DOT__ram_data__DOT__pmem_read__2__Vfuncout;
    } else {
        vlSelf->Npc__DOT__rdata = 0U;
    }
    if (vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wr_ex) {
        VNpc___024root____Vdpiimwrap_Npc__DOT__ram_data__DOT__pmem_write_TOP(vlSelf->Npc__DOT__cpu__DOT__Alu_Result, vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wdata_ex, vlSelf->Npc__DOT__cpu__DOT__id_Wmask_ex);
    }
}

VL_INLINE_OPT void VNpc___024root___nba_sequent__TOP__3(VNpc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root___nba_sequent__TOP__3\n"); );
    // Body
    vlSelf->Npc__DOT__cpu__DOT__csr__DOT__csr_wdata 
        = ((1U == (IData)(vlSelf->Npc__DOT__cpu__DOT__csr_cmd))
            ? (vlSelf->Npc__DOT__cpu__DOT__Src1 | vlSelf->Npc__DOT__cpu__DOT__csr_rdata)
            : ((2U == (IData)(vlSelf->Npc__DOT__cpu__DOT__csr_cmd))
                ? vlSelf->Npc__DOT__cpu__DOT__Src1 : 0U));
    vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wdata_ex = (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & (vlSelf->Npc__DOT__Inst 
                                                        >> 0x14U)))
                                                    ? 0U
                                                    : 
                                                   vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf
                                                   [
                                                   (0x1fU 
                                                    & (vlSelf->Npc__DOT__Inst 
                                                       >> 0x14U))]);
    vlSelf->Npc__DOT__cpu__DOT__Src2 = (((0x17U == 
                                          (0x7fU & vlSelf->Npc__DOT__Inst)) 
                                         | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw) 
                                            | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi) 
                                               | ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump) 
                                                  | ((0x37U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelf->Npc__DOT__Inst)) 
                                                     | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw) 
                                                        | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltiu) 
                                                           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh) 
                                                              | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai) 
                                                                 | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu) 
                                                                    | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi) 
                                                                       | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori) 
                                                                          | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb) 
                                                                             | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h46a89a24__0))))))))))))))
                                         ? vlSelf->Npc__DOT__cpu__DOT__Imm
                                         : ((0x6fU 
                                             == (0x7fU 
                                                 & vlSelf->Npc__DOT__Inst))
                                             ? 4U : vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wdata_ex));
    vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_b 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_cin)
            ? (~ vlSelf->Npc__DOT__cpu__DOT__Src2) : vlSelf->Npc__DOT__cpu__DOT__Src2);
    vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Srli_Result 
        = ((0x1fU >= (0x3fU & vlSelf->Npc__DOT__cpu__DOT__Src2))
            ? (vlSelf->Npc__DOT__cpu__DOT__Src1 >> 
               (0x3fU & vlSelf->Npc__DOT__cpu__DOT__Src2))
            : 0U);
    vlSelf->Npc__DOT__cpu__DOT__Flag_Carry = (1U & (IData)(
                                                           (1ULL 
                                                            & (((QData)((IData)(vlSelf->Npc__DOT__cpu__DOT__Src1)) 
                                                                + 
                                                                ((QData)((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_b)) 
                                                                 + (QData)((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_cin)))) 
                                                               >> 0x20U))));
    vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Add_Sub_Result 
        = (vlSelf->Npc__DOT__cpu__DOT__Src1 + (vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_b 
                                               + (IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_cin)));
    vlSelf->Npc__DOT__cpu__DOT__Flag_Overflow = (1U 
                                                 & (((~ 
                                                      (vlSelf->Npc__DOT__cpu__DOT__Src2 
                                                       >> 0x1fU)) 
                                                     & (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                        >> 0x1fU)) 
                                                    | ((~ 
                                                        ((vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                          ^ vlSelf->Npc__DOT__cpu__DOT__Src2) 
                                                         >> 0x1fU)) 
                                                       & (vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Add_Sub_Result 
                                                          >> 0x1fU))));
    vlSelf->Npc__DOT__cpu__DOT__Flag_Zero = ((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT____VdfgTmp_h8b0e8053__0) 
                                             & (0U 
                                                == vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Add_Sub_Result));
    vlSelf->__VdfgTmp_h73ba0457__0 = ((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero)) 
                                      & (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Overflow));
    vlSelf->Npc__DOT__cpu__DOT__Alu_Result = ((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT____VdfgTmp_h8b0e8053__0)
                                               ? vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Add_Sub_Result
                                               : ((0x37U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->Npc__DOT__Inst))
                                                   ? vlSelf->Npc__DOT__cpu__DOT__Src2
                                                   : 
                                                  ((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sltiu)
                                                    ? 
                                                   (((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero)) 
                                                     & (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Carry))
                                                     ? 0U
                                                     : 1U)
                                                    : 
                                                   (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xor) 
                                                     | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori))
                                                     ? 
                                                    (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                     ^ vlSelf->Npc__DOT__cpu__DOT__Src2)
                                                     : 
                                                    (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_or) 
                                                      | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_ori))
                                                      ? 
                                                     (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                      | vlSelf->Npc__DOT__cpu__DOT__Src2)
                                                      : 
                                                     (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai) 
                                                       | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sra))
                                                       ? 
                                                      (((0x1fU 
                                                         >= 
                                                         ((IData)(0x20U) 
                                                          - 
                                                          (0x3fU 
                                                           & vlSelf->Npc__DOT__cpu__DOT__Src2)))
                                                         ? 
                                                        ((- (IData)(
                                                                    (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                                     >> 0x1fU))) 
                                                         << 
                                                         ((IData)(0x20U) 
                                                          - 
                                                          (0x3fU 
                                                           & vlSelf->Npc__DOT__cpu__DOT__Src2)))
                                                         : 0U) 
                                                       | vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Srli_Result)
                                                       : 
                                                      (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi) 
                                                        | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_and))
                                                        ? 
                                                       (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                        & vlSelf->Npc__DOT__cpu__DOT__Src2)
                                                        : 
                                                       (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sll) 
                                                         | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slli))
                                                         ? 
                                                        ((0x1fU 
                                                          >= vlSelf->Npc__DOT__cpu__DOT__Src2)
                                                          ? 
                                                         (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                                          << vlSelf->Npc__DOT__cpu__DOT__Src2)
                                                          : 0U)
                                                         : 
                                                        (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srli) 
                                                          | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srl))
                                                          ? vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Srli_Result
                                                          : 
                                                         ((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Slt)
                                                           ? 
                                                          ((IData)(vlSelf->__VdfgTmp_h73ba0457__0)
                                                            ? 1U
                                                            : 0U)
                                                           : 0U))))))))));
    vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__Next_Pc 
        = ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump)
            ? (0xfffffffeU & vlSelf->Npc__DOT__cpu__DOT__Alu_Result)
            : ((0x6fU == (0x7fU & vlSelf->Npc__DOT__Inst))
                ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                : (((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchy) 
                    & (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero))
                    ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                    : (((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero)) 
                        & (IData)(vlSelf->Npc__DOT__cpu__DOT__Branchn))
                        ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                        : (((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Branch_u)) 
                            & ((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Overflow)) 
                               & (IData)(vlSelf->Npc__DOT__cpu__DOT__Branchn_min)))
                            ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                            : (((IData)(vlSelf->Npc__DOT__cpu__DOT__Branch_u) 
                                & ((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchn_min) 
                                   & (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Carry)))
                                ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                                : (((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Branch_u)) 
                                    & ((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchy_min) 
                                       & (IData)(vlSelf->__VdfgTmp_h73ba0457__0)))
                                    ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                                    : (((IData)(vlSelf->Npc__DOT__cpu__DOT__Branch_u) 
                                        & ((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchy_min) 
                                           & ((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Carry)) 
                                              & (~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero)))))
                                        ? vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__next_pc__DOT____VdfgTmp_h98b34d28__0
                                        : (((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h5ed4f096__0) 
                                            & (0x18U 
                                               == (vlSelf->Npc__DOT__Inst 
                                                   >> 0x19U)))
                                            ? vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mepc
                                            : ((IData)(vlSelf->Npc__DOT__cpu__DOT__ecall)
                                                ? vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mtvec
                                                : ((IData)(4U) 
                                                   + vlSelf->Npc__DOT__cpu__DOT__Pc)))))))))));
}

VL_INLINE_OPT void VNpc___024root___nba_comb__TOP__0(VNpc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->Npc__DOT__cpu__DOT__Reg_Wdata = ((IData)(vlSelf->Npc__DOT__cpu__DOT__id_Mem_To_Reg_ex)
                                              ? ((1U 
                                                  == vlSelf->Npc__DOT__cpu__DOT__id_Rmask_ex)
                                                  ? 
                                                 (0xffU 
                                                  & vlSelf->Npc__DOT__rdata)
                                                  : 
                                                 ((2U 
                                                   == vlSelf->Npc__DOT__cpu__DOT__id_Rmask_ex)
                                                   ? 
                                                  (((- (IData)(
                                                               (1U 
                                                                & (vlSelf->Npc__DOT__rdata 
                                                                   >> 0xfU)))) 
                                                    << 0x10U) 
                                                   | (0xffffU 
                                                      & vlSelf->Npc__DOT__rdata))
                                                   : 
                                                  ((3U 
                                                    == vlSelf->Npc__DOT__cpu__DOT__id_Rmask_ex)
                                                    ? 
                                                   (0xffffU 
                                                    & vlSelf->Npc__DOT__rdata)
                                                    : 
                                                   ((4U 
                                                     == vlSelf->Npc__DOT__cpu__DOT__id_Rmask_ex)
                                                     ? 
                                                    (((- (IData)(
                                                                 (1U 
                                                                  & (vlSelf->Npc__DOT__rdata 
                                                                     >> 7U)))) 
                                                      << 8U) 
                                                     | (0xffU 
                                                        & vlSelf->Npc__DOT__rdata))
                                                     : vlSelf->Npc__DOT__rdata))))
                                              : ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump)
                                                  ? 
                                                 ((IData)(4U) 
                                                  + vlSelf->Npc__DOT__cpu__DOT__Pc)
                                                  : 
                                                 ((IData)(vlSelf->Npc__DOT__cpu__DOT__id_Csr_To_Reg_ex)
                                                   ? vlSelf->Npc__DOT__cpu__DOT__csr_rdata
                                                   : vlSelf->Npc__DOT__cpu__DOT__Alu_Result)));
}

void VNpc___024root___eval_nba(VNpc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(2U)) {
        VNpc___024root___nba_sequent__TOP__0(vlSelf);
    }
    if (vlSelf->__VnbaTriggered.at(3U)) {
        VNpc___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VNpc___024root___nba_sequent__TOP__2(vlSelf);
    }
    if (vlSelf->__VnbaTriggered.at(3U)) {
        VNpc___024root___nba_sequent__TOP__3(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
    if ((vlSelf->__VnbaTriggered.at(1U) | vlSelf->__VnbaTriggered.at(3U))) {
        VNpc___024root___nba_comb__TOP__0(vlSelf);
    }
}

void VNpc___024root___eval_triggers__act(VNpc___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VNpc___024root___dump_triggers__act(VNpc___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VNpc___024root___dump_triggers__nba(VNpc___024root* vlSelf);
#endif  // VL_DEBUG

void VNpc___024root___eval(VNpc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root___eval\n"); );
    // Init
    VlTriggerVec<4> __VpreTriggered;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        __VnbaContinue = 0U;
        vlSelf->__VnbaTriggered.clear();
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            vlSelf->__VactContinue = 0U;
            VNpc___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    VNpc___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("/home/liweiqi/ysyx/ysyx-workbench/npc/vsrc/Npc.v", 3, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                VNpc___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                VNpc___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("/home/liweiqi/ysyx/ysyx-workbench/npc/vsrc/Npc.v", 3, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            VNpc___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void VNpc___024root___eval_debug_assertions(VNpc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
}
#endif  // VL_DEBUG
