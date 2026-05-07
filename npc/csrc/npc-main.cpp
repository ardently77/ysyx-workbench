#include <common.h>

void init_monitor(int argc, char *argv[]);
void sdb_mainloop();
int is_exit_status_bad();

static void open_sim();
static void close_sim();
void set_nemu_state(int state, vaddr_t pc, int halt_ret);

VNpc *npc = new VNpc;
//VerilatedVcdC *m_trace = new VerilatedVcdC;
//vluint64_t sim_time = 0;

word_t Inst = 0;
vaddr_t Pc = 0;
vaddr_t Dnpc = 0;
vaddr_t Snpc = 0;

int Rd = 0;
int Rs1 = 0;
int Jal = 0;
int Jalr = 0;

extern "C" void get_inst(int inst) {
    Inst = inst;
}

extern "C" void get_pc_dnpc(int pc, int dnpc) {
    Pc = pc;
    Dnpc = dnpc;
    Snpc = Pc + 4;
}

extern "C" void judge_rf_rd(int rd) {
    Rd = rd;
}

extern "C" void judge_rf_rs1(int rs1) {
    Rs1 = rs1;
}

extern "C" void get_judge_ftrace(int jal, int jalr) {
    Jal = jal;
    Jalr = jalr;
}

int main(int argc, char *argv[]) {

    open_sim();

    init_monitor(argc,argv);

    sdb_mainloop();

    close_sim();

    return is_exit_status_bad();
}

static void open_sim() {

    //Verilated::traceEverOn(true);
    //npc->trace(m_trace,5);
    //m_trace->open("wave.vcd");
    
}

static void close_sim(){
    
    //m_trace->dump(sim_time);
    //m_trace->close();
    delete npc;

}

void set_nemu_state(int state, vaddr_t pc, int halt_ret) {

  nemu_state.state = state;
  nemu_state.halt_pc = pc;
  nemu_state.halt_ret = halt_ret;

}