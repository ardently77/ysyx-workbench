// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VNpc.h"
#include "VNpc__Syms.h"
#include "verilated_vcd_c.h"
#include "verilated_dpi.h"

//============================================================
// Constructors

VNpc::VNpc(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VNpc__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VNpc::VNpc(const char* _vcname__)
    : VNpc(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VNpc::~VNpc() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VNpc___024root___eval_debug_assertions(VNpc___024root* vlSelf);
#endif  // VL_DEBUG
void VNpc___024root___eval_static(VNpc___024root* vlSelf);
void VNpc___024root___eval_initial(VNpc___024root* vlSelf);
void VNpc___024root___eval_settle(VNpc___024root* vlSelf);
void VNpc___024root___eval(VNpc___024root* vlSelf);

void VNpc::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VNpc::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VNpc___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VNpc___024root___eval_static(&(vlSymsp->TOP));
        VNpc___024root___eval_initial(&(vlSymsp->TOP));
        VNpc___024root___eval_settle(&(vlSymsp->TOP));
    }
    // MTask 0 start
    VL_DEBUG_IF(VL_DBG_MSGF("MTask0 starting\n"););
    Verilated::mtaskId(0);
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VNpc___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VNpc::eventsPending() { return false; }

uint64_t VNpc::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VNpc::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VNpc___024root___eval_final(VNpc___024root* vlSelf);

VL_ATTR_COLD void VNpc::final() {
    VNpc___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VNpc::hierName() const { return vlSymsp->name(); }
const char* VNpc::modelName() const { return "VNpc"; }
unsigned VNpc::threads() const { return 1; }
std::unique_ptr<VerilatedTraceConfig> VNpc::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void VNpc___024root__trace_init_top(VNpc___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    VNpc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VNpc___024root*>(voidSelf);
    VNpc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->scopeEscape(' ');
    tracep->pushNamePrefix(std::string{vlSymsp->name()} + ' ');
    VNpc___024root__trace_init_top(vlSelf, tracep);
    tracep->popNamePrefix();
    tracep->scopeEscape('.');
}

VL_ATTR_COLD void VNpc___024root__trace_register(VNpc___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void VNpc::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'VNpc::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    VNpc___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
