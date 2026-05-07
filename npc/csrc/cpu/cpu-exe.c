#include <common.h>
#include <memory/vaddr.h>
#include <utils.h>
#include <isa.h>
#include <cpu.h>
#include <function.h>
#include <watchpoint.h>
#include <trace/iringbuf.h>
#include <trace/ftrace.h>

word_t expr(char *e, bool *success);
void difftest_step(vaddr_t pc, vaddr_t npc);
void device_update();

#define MAX_INST_TO_PRINT 10

CPU_state cpu = {};
uint64_t g_nr_guest_inst = 0;
static uint64_t g_timer = 0; // unit: us
static bool g_print_step = false;

char logbuf[128];

static void trace_and_difftest() {

#ifdef CONFIG_ITRACE_COND
  if (ITRACE_COND) { log_write("%s\n", logbuf); }
#endif
  if (g_print_step) { IFDEF(CONFIG_ITRACE, puts(logbuf)); }
  IFDEF(CONFIG_DIFFTEST, difftest_step(Pc, Dnpc));

#ifdef CONFIG_WATCHPOINT
  WP *p = head;
  while(p != NULL){
		uint32_t result = 0;
		bool success = true;
		result = expr(p->exper, &success);
		if(p->exper[1] == 'p' && p->exper[2] == 'c'){
			if(result){
				nemu_state.state = NEMU_STOP;
				printf("begin:\n");
				printf("%s\n", p->exper);
			}
		}
		p = p->next;
	}
#endif

}

static void Assembly() {

#ifdef CONFIG_ITRACE

    char *p = logbuf;
    p += snprintf(p, sizeof(logbuf), FMT_WORD ":", Pc);
    int ilen = 4;
    int i;
    uint8_t *inst = (uint8_t *)&Inst;
    for (i = ilen - 1; i >= 0; i --) {
        p += snprintf(p, 4, " %02x", inst[i]);
    }
    int ilen_max = MUXDEF(CONFIG_ISA_x86, 8, 4);
    int space_len = ilen_max - ilen;
    if (space_len < 0) space_len = 0;
    space_len = space_len * 3 + 1;
    memset(p, ' ', space_len);
    p += space_len;

#ifndef CONFIG_ISA_loongarch32r
    void disassemble(char *str, int size, uint64_t pc, uint8_t *code, int nbyte);
    disassemble(p, logbuf + sizeof(logbuf) - p,
    MUXDEF(CONFIG_ISA_x86, Snpc, Pc), (uint8_t *)&Inst, ilen);
#else
  p[0] = '\0'; // the upstream llvm does not support loongarch32r
#endif

  int flag=nemu_state.halt_ret;
  if (nemu_state.state == NEMU_ABORT){flag=-1;}
  Buffer(&cb, logbuf, flag);
  
#endif

}

static void Ftrace() {

    if(Jal) JAL_INVOKE(Pc, Dnpc, Rd);
    if(Jalr) JALR_INVOKE(Pc, Dnpc, Rs1, Rd);

} 

static void exec_once() {

    npc->rst = 0; npc->clk ^= 1; npc->eval(); //m_trace->dump(sim_time); sim_time++;

    if(Inst == 0x00100073) NEMUTRAP(Pc, npc->rootp->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[10]);

    Assembly();
    
    Ftrace();

    npc->clk ^= 1; npc->eval(); //m_trace->dump(sim_time); sim_time++;

}

static void execute(uint64_t n) {

    #ifdef CONFIG_ITRACE
    InitBuffer(&cb);
    #endif

    for(; n > 0; n --) {
      exec_once();
        //if(g_nr_guest_inst == 0) exec_once();
        //else {exec_once(); npc->rst = 0; npc->clk ^= 1; npc->eval(); m_trace->dump(sim_time); sim_time++;}
        g_nr_guest_inst ++;
        cpu.pc = Pc;
        for(int i = 0; i < 32; i++) {cpu.gpr[i] = npc->rootp->Npc__DOT__cpu__DOT__regfile__DOT__rf__DOT__rf[i];}
        trace_and_difftest();
        if (nemu_state.state != NEMU_RUNNING) break;
        IFDEF(CONFIG_DEVICE, device_update());
    }
}

static void statistic() {

    IFNDEF(CONFIG_TARGET_AM, setlocale(LC_NUMERIC, ""));
#define NUMBERIC_FMT MUXDEF(CONFIG_TARGET_AM, "%", "%'") PRIu64
    Log("host time spent = " NUMBERIC_FMT " us", g_timer);
    Log("total guest instructions = " NUMBERIC_FMT, g_nr_guest_inst);
    if (g_timer > 0) Log("simulation frequency = " NUMBERIC_FMT " inst/s", g_nr_guest_inst * 1000000 / g_timer);
    else Log("Finish running in less than 1 us and can not calculate the simulation frequency");

}

void assert_fail_msg() {

    isa_reg_display();
    statistic();

}

void cpu_exec(uint64_t n) {

    g_print_step = (n < MAX_INST_TO_PRINT);

    switch (nemu_state.state) {
        case NEMU_END: case NEMU_ABORT:
            printf("Program execution has ended. To restart the program, exit NEMU and run again.\n");
            return;
        default: nemu_state.state = NEMU_RUNNING;
    }

    uint64_t timer_start = get_time();
    
    execute(n);

    uint64_t timer_end = get_time();
    g_timer += timer_end - timer_start;

    switch (nemu_state.state) {
    case NEMU_RUNNING: nemu_state.state = NEMU_STOP; break;
    case NEMU_STOP:return;
    case NEMU_END: case NEMU_ABORT:
      Log("npc: %s at pc = " FMT_WORD,
          (nemu_state.state == NEMU_ABORT ? ANSI_FMT("ABORT", ANSI_FG_RED) :
           (nemu_state.halt_ret == 0 ? ANSI_FMT("HIT GOOD TRAP", ANSI_FG_GREEN) :
            ANSI_FMT("HIT BAD TRAP", ANSI_FG_RED))),
          nemu_state.halt_pc);
      // fall through
    case NEMU_QUIT: statistic();
  }

}
