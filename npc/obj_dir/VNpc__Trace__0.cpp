// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VNpc__Syms.h"


void VNpc___024root__trace_chg_sub_0(VNpc___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void VNpc___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root__trace_chg_top_0\n"); );
    // Init
    VNpc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VNpc___024root*>(voidSelf);
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    VNpc___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void VNpc___024root__trace_chg_sub_0(VNpc___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->Npc__DOT__Inst),32);
        bufp->chgBit(oldp+1,(vlSelf->Npc__DOT__cpu__DOT__id_Mem_To_Reg_ex));
        bufp->chgBit(oldp+2,(vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wr_ex));
        bufp->chgIData(oldp+3,(vlSelf->Npc__DOT__cpu__DOT__id_Wmask_ex),32);
        bufp->chgBit(oldp+4,((0x6fU == (0x7fU & vlSelf->Npc__DOT__Inst))));
        bufp->chgBit(oldp+5,(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump));
        bufp->chgBit(oldp+6,(vlSelf->Npc__DOT__cpu__DOT__Branchy));
        bufp->chgBit(oldp+7,(vlSelf->Npc__DOT__cpu__DOT__Branchn));
        bufp->chgBit(oldp+8,(vlSelf->Npc__DOT__cpu__DOT__Branchn_min));
        bufp->chgBit(oldp+9,(vlSelf->Npc__DOT__cpu__DOT__Branchy_min));
        bufp->chgBit(oldp+10,(vlSelf->Npc__DOT__cpu__DOT__Branch_u));
        bufp->chgIData(oldp+11,(vlSelf->Npc__DOT__cpu__DOT__Imm),32);
        bufp->chgSData(oldp+12,((((IData)(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Slt) 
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
        bufp->chgBit(oldp+13,(vlSelf->Npc__DOT__cpu__DOT__id_Csr_To_Reg_ex));
        bufp->chgIData(oldp+14,(vlSelf->Npc__DOT__cpu__DOT__id_Rmask_ex),32);
        bufp->chgBit(oldp+15,(((0x17U == (0x7fU & vlSelf->Npc__DOT__Inst)) 
                               | ((0x37U == (0x7fU 
                                             & vlSelf->Npc__DOT__Inst)) 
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
        bufp->chgCData(oldp+16,((0x1fU & (vlSelf->Npc__DOT__Inst 
                                          >> 7U))),5);
        bufp->chgCData(oldp+17,((0x1fU & (vlSelf->Npc__DOT__Inst 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+18,((0x1fU & (vlSelf->Npc__DOT__Inst 
                                          >> 0x14U))),5);
        bufp->chgCData(oldp+19,(vlSelf->Npc__DOT__cpu__DOT__csr_cmd),2);
        bufp->chgSData(oldp+20,((vlSelf->Npc__DOT__Inst 
                                 >> 0x14U)),12);
        bufp->chgBit(oldp+21,(vlSelf->Npc__DOT__cpu__DOT__ecall));
        bufp->chgBit(oldp+22,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h5ed4f096__0) 
                               & (0x18U == (vlSelf->Npc__DOT__Inst 
                                            >> 0x19U)))));
        bufp->chgBit(oldp+23,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__Alu_Asrc_Is_Pc) 
                               | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw) 
                                  | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi) 
                                     | ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump) 
                                        | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw) 
                                           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_add) 
                                              | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh) 
                                                 | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu) 
                                                    | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb) 
                                                       | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_hc9993bed__0))))))))))));
        bufp->chgBit(oldp+24,((0x37U == (0x7fU & vlSelf->Npc__DOT__Inst))));
        bufp->chgBit(oldp+25,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sub));
        bufp->chgBit(oldp+26,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Sltiu));
        bufp->chgBit(oldp+27,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xor) 
                               | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori))));
        bufp->chgBit(oldp+28,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_or) 
                               | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_ori))));
        bufp->chgBit(oldp+29,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai) 
                               | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sra))));
        bufp->chgBit(oldp+30,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi) 
                               | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_and))));
        bufp->chgBit(oldp+31,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sll) 
                               | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slli))));
        bufp->chgBit(oldp+32,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srli) 
                               | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srl))));
        bufp->chgBit(oldp+33,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Op_Slt));
        bufp->chgBit(oldp+34,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_cin));
        bufp->chgBit(oldp+35,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__Alu_Asrc_Is_Pc));
        bufp->chgBit(oldp+36,(((0x17U == (0x7fU & vlSelf->Npc__DOT__Inst)) 
                               | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw) 
                                  | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi) 
                                     | ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump) 
                                        | ((0x37U == 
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
                                                                   | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h46a89a24__0))))))))))))))));
        bufp->chgCData(oldp+37,((0x7fU & vlSelf->Npc__DOT__Inst)),7);
        bufp->chgCData(oldp+38,((7U & (vlSelf->Npc__DOT__Inst 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+39,((vlSelf->Npc__DOT__Inst 
                                 >> 0x19U)),7);
        bufp->chgBit(oldp+40,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi));
        bufp->chgBit(oldp+41,((0x17U == (0x7fU & vlSelf->Npc__DOT__Inst))));
        bufp->chgBit(oldp+42,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sw));
        bufp->chgBit(oldp+43,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw));
        bufp->chgBit(oldp+44,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sub));
        bufp->chgBit(oldp+45,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_add));
        bufp->chgBit(oldp+46,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltiu));
        bufp->chgBit(oldp+47,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xor));
        bufp->chgBit(oldp+48,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltu));
        bufp->chgBit(oldp+49,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_or));
        bufp->chgBit(oldp+50,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sh));
        bufp->chgBit(oldp+51,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai));
        bufp->chgBit(oldp+52,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu));
        bufp->chgBit(oldp+53,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi));
        bufp->chgBit(oldp+54,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sll));
        bufp->chgBit(oldp+55,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_and));
        bufp->chgBit(oldp+56,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori));
        bufp->chgBit(oldp+57,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sb));
        bufp->chgBit(oldp+58,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bge));
        bufp->chgBit(oldp+59,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srli));
        bufp->chgBit(oldp+60,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bgeu));
        bufp->chgBit(oldp+61,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slli));
        bufp->chgBit(oldp+62,((IData)((0x4063U == (0x707fU 
                                                   & vlSelf->Npc__DOT__Inst)))));
        bufp->chgBit(oldp+63,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_bltu));
        bufp->chgBit(oldp+64,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slt));
        bufp->chgBit(oldp+65,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lh));
        bufp->chgBit(oldp+66,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_luh));
        bufp->chgBit(oldp+67,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sra));
        bufp->chgBit(oldp+68,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srl));
        bufp->chgBit(oldp+69,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_ori));
        bufp->chgBit(oldp+70,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_slti));
        bufp->chgBit(oldp+71,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lb));
        bufp->chgBit(oldp+72,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h5ed4f096__0) 
                               & (0x100000U == (0x1f00000U 
                                                & vlSelf->Npc__DOT__Inst)))));
        bufp->chgBit(oldp+73,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_csrrs));
        bufp->chgBit(oldp+74,(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_csrrw));
        bufp->chgBit(oldp+75,(((0x37U == (0x7fU & vlSelf->Npc__DOT__Inst)) 
                               | (0x17U == (0x7fU & vlSelf->Npc__DOT__Inst)))));
        bufp->chgBit(oldp+76,(((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_addi) 
                               | ((IData)(vlSelf->Npc__DOT__cpu__DOT__Jalr_Jump) 
                                  | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lw) 
                                     | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_sltiu) 
                                        | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_srai) 
                                           | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_lbu) 
                                              | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_andi) 
                                                 | ((IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT__inst_xori) 
                                                    | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h46a89a24__0)))))))))));
        bufp->chgBit(oldp+77,(((IData)(vlSelf->Npc__DOT__cpu__DOT__Branchy) 
                               | (IData)(vlSelf->Npc__DOT__cpu__DOT__id__DOT__ctrl__DOT____VdfgTmp_h3283a189__0))));
        bufp->chgIData(oldp+78,((((- (IData)((vlSelf->Npc__DOT__Inst 
                                              >> 0x1fU))) 
                                  << 0xcU) | (vlSelf->Npc__DOT__Inst 
                                              >> 0x14U))),32);
        bufp->chgIData(oldp+79,((((- (IData)((vlSelf->Npc__DOT__Inst 
                                              >> 0x1fU))) 
                                  << 0xcU) | ((0xfe0U 
                                               & (vlSelf->Npc__DOT__Inst 
                                                  >> 0x14U)) 
                                              | (0x1fU 
                                                 & (vlSelf->Npc__DOT__Inst 
                                                    >> 7U))))),32);
        bufp->chgIData(oldp+80,((((- (IData)((vlSelf->Npc__DOT__Inst 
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
        bufp->chgIData(oldp+81,((0xfffff000U & vlSelf->Npc__DOT__Inst)),32);
        bufp->chgIData(oldp+82,((((- (IData)((vlSelf->Npc__DOT__Inst 
                                              >> 0x1fU))) 
                                  << 0x14U) | ((0xff000U 
                                                & vlSelf->Npc__DOT__Inst) 
                                               | ((0x800U 
                                                   & (vlSelf->Npc__DOT__Inst 
                                                      >> 9U)) 
                                                  | (0x7feU 
                                                     & (vlSelf->Npc__DOT__Inst 
                                                        >> 0x14U)))))),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[3U]))) {
        bufp->chgIData(oldp+83,(vlSelf->Npc__DOT__cpu__DOT__Alu_Result),32);
        bufp->chgIData(oldp+84,(vlSelf->Npc__DOT__cpu__DOT__id_Mem_Wdata_ex),32);
        bufp->chgBit(oldp+85,(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero));
        bufp->chgBit(oldp+86,(vlSelf->Npc__DOT__cpu__DOT__Flag_Overflow));
        bufp->chgBit(oldp+87,(vlSelf->Npc__DOT__cpu__DOT__Flag_Carry));
        bufp->chgIData(oldp+88,(vlSelf->Npc__DOT__cpu__DOT__Src2),32);
        bufp->chgIData(oldp+89,(vlSelf->Npc__DOT__cpu__DOT__csr__DOT__csr_wdata),32);
        bufp->chgIData(oldp+90,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Add_Sub_Result),32);
        bufp->chgIData(oldp+91,((((~ (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Zero)) 
                                  & (IData)(vlSelf->Npc__DOT__cpu__DOT__Flag_Carry))
                                  ? 0U : 1U)),32);
        bufp->chgIData(oldp+92,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Srli_Result),32);
        bufp->chgIData(oldp+93,(((IData)(vlSelf->__VdfgTmp_h73ba0457__0)
                                  ? 1U : 0U)),32);
        bufp->chgIData(oldp+94,(vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__adder_b),32);
        bufp->chgIData(oldp+95,(vlSelf->Npc__DOT__cpu__DOT__pc_reg__DOT__Next_Pc),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+96,(vlSelf->Npc__DOT__cpu__DOT__Pc),32);
        bufp->chgIData(oldp+97,(vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mepc),32);
        bufp->chgIData(oldp+98,(vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mtvec),32);
        bufp->chgIData(oldp+99,(vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mstatus),32);
        bufp->chgIData(oldp+100,(vlSelf->Npc__DOT__cpu__DOT__csr__DOT__mcause),32);
        bufp->chgIData(oldp+101,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[0]),32);
        bufp->chgIData(oldp+102,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[1]),32);
        bufp->chgIData(oldp+103,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[2]),32);
        bufp->chgIData(oldp+104,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[3]),32);
        bufp->chgIData(oldp+105,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[4]),32);
        bufp->chgIData(oldp+106,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[5]),32);
        bufp->chgIData(oldp+107,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[6]),32);
        bufp->chgIData(oldp+108,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[7]),32);
        bufp->chgIData(oldp+109,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[8]),32);
        bufp->chgIData(oldp+110,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[9]),32);
        bufp->chgIData(oldp+111,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[10]),32);
        bufp->chgIData(oldp+112,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[11]),32);
        bufp->chgIData(oldp+113,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[12]),32);
        bufp->chgIData(oldp+114,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[13]),32);
        bufp->chgIData(oldp+115,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[14]),32);
        bufp->chgIData(oldp+116,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[15]),32);
        bufp->chgIData(oldp+117,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[16]),32);
        bufp->chgIData(oldp+118,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[17]),32);
        bufp->chgIData(oldp+119,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[18]),32);
        bufp->chgIData(oldp+120,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[19]),32);
        bufp->chgIData(oldp+121,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[20]),32);
        bufp->chgIData(oldp+122,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[21]),32);
        bufp->chgIData(oldp+123,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[22]),32);
        bufp->chgIData(oldp+124,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[23]),32);
        bufp->chgIData(oldp+125,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[24]),32);
        bufp->chgIData(oldp+126,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[25]),32);
        bufp->chgIData(oldp+127,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[26]),32);
        bufp->chgIData(oldp+128,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[27]),32);
        bufp->chgIData(oldp+129,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[28]),32);
        bufp->chgIData(oldp+130,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[29]),32);
        bufp->chgIData(oldp+131,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[30]),32);
        bufp->chgIData(oldp+132,(vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[31]),32);
    }
    bufp->chgBit(oldp+133,(vlSelf->clk));
    bufp->chgBit(oldp+134,(vlSelf->rst));
    bufp->chgIData(oldp+135,(vlSelf->Npc__DOT__rdata),32);
    bufp->chgIData(oldp+136,(((0U == (0x1fU & (vlSelf->Npc__DOT__Inst 
                                               >> 0xfU)))
                               ? 0U : vlSelf->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf
                              [(0x1fU & (vlSelf->Npc__DOT__Inst 
                                         >> 0xfU))])),32);
    bufp->chgIData(oldp+137,(vlSelf->Npc__DOT__cpu__DOT__Src1),32);
    bufp->chgIData(oldp+138,(vlSelf->Npc__DOT__cpu__DOT__Reg_Wdata),32);
    bufp->chgIData(oldp+139,(vlSelf->Npc__DOT__cpu__DOT__csr_rdata),32);
    bufp->chgIData(oldp+140,((vlSelf->Npc__DOT__cpu__DOT__Src1 
                              ^ vlSelf->Npc__DOT__cpu__DOT__Src2)),32);
    bufp->chgIData(oldp+141,((vlSelf->Npc__DOT__cpu__DOT__Src1 
                              | vlSelf->Npc__DOT__cpu__DOT__Src2)),32);
    bufp->chgIData(oldp+142,((((0x1fU >= ((IData)(0x20U) 
                                          - (0x3fU 
                                             & vlSelf->Npc__DOT__cpu__DOT__Src2)))
                                ? ((- (IData)((vlSelf->Npc__DOT__cpu__DOT__Src1 
                                               >> 0x1fU))) 
                                   << ((IData)(0x20U) 
                                       - (0x3fU & vlSelf->Npc__DOT__cpu__DOT__Src2)))
                                : 0U) | vlSelf->Npc__DOT__cpu__DOT__ex__DOT__alu__DOT__Srli_Result)),32);
    bufp->chgIData(oldp+143,((vlSelf->Npc__DOT__cpu__DOT__Src1 
                              & vlSelf->Npc__DOT__cpu__DOT__Src2)),32);
    bufp->chgIData(oldp+144,(((0x1fU >= vlSelf->Npc__DOT__cpu__DOT__Src2)
                               ? (vlSelf->Npc__DOT__cpu__DOT__Src1 
                                  << vlSelf->Npc__DOT__cpu__DOT__Src2)
                               : 0U)),32);
}

void VNpc___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root__trace_cleanup\n"); );
    // Init
    VNpc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VNpc___024root*>(voidSelf);
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
