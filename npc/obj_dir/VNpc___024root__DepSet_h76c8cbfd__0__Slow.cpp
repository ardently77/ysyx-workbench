// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VNpc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VNpc__Syms.h"
#include "VNpc___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VNpc___024root___dump_triggers__stl(VNpc___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void VNpc___024root___eval_triggers__stl(VNpc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VNpc___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.at(0U) = (0U == vlSelf->__VstlIterCount);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VNpc___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
