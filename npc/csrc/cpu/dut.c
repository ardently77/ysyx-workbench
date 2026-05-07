#include <common.h>
#include <dlfcn.h>
#include <memory/paddr.h>
#include <isa.h>
#include <reg.h>

enum { DIFFTEST_TO_DUT, DIFFTEST_TO_REF };

void (*ref_difftest_memcpy)(paddr_t addr, void *buf, size_t n, bool direction) = NULL;
void (*ref_difftest_regcpy)(void *dut, bool direction) = NULL;
void (*ref_difftest_exec)(uint64_t n) = NULL;

#ifdef CONFIG_DIFFTEST

void init_difftest(char *ref_so_file, long img_size, int port) {

    assert(ref_so_file != NULL);

    void *handle;
    handle = dlopen(ref_so_file, RTLD_LAZY);
    assert(handle);

    ref_difftest_memcpy = (void (*)(paddr_t, void*, size_t, bool)) dlsym(handle, "difftest_memcpy");
    assert(ref_difftest_memcpy);

    ref_difftest_regcpy =(void (*)(void*,bool)) dlsym(handle, "difftest_regcpy");
    assert(ref_difftest_regcpy);

    ref_difftest_exec = (void (*)(uint64_t)) dlsym(handle, "difftest_exec");
    assert(ref_difftest_exec);

    void (*ref_difftest_init)(int) = (void (*)(int)) dlsym(handle, "difftest_init");
    assert(ref_difftest_init);

    Log("Differential testing: %s", ANSI_FMT("ON", ANSI_FG_GREEN));
    Log("The result of every instruction will be compared with %s. "
      "This will help you a lot for debugging, but also significantly reduce the performance. "
      , ref_so_file);

    ref_difftest_init(port);
    ref_difftest_memcpy(RESET_VECTOR, guest_to_host(RESET_VECTOR), img_size, DIFFTEST_TO_REF);
    ref_difftest_regcpy(&cpu, DIFFTEST_TO_REF);
}

static bool isa_difftest_checkregs(CPU_state *ref_r, vaddr_t pc) {
    int flag = 0;
    if(cpu.pc != ref_r->pc){printf("the different pc is 0x%08x\n",cpu.pc);printf("the npc_pc=0x%08x, the nemu_pc=0x%08x\n",cpu.pc,ref_r->pc);flag = 1; pc = cpu.pc;}
    for(int i = 0; i < 32; i++) {
      if(ref_r->gpr[i] != cpu.gpr[i]) {printf("the different is %s, ",reg_name(i)); printf("nemu_reg is 0x%08x, ",ref_r->gpr[i]);
      printf("npc_reg is 0x%08x\n",cpu.gpr[i]); pc = cpu.pc; flag = 1;}
    }
    if(flag == 1) {pc = cpu.pc; return false;}
    else return true;
}

static void checkregs(CPU_state *ref, vaddr_t pc) {
    if(!isa_difftest_checkregs(ref, pc)) {
      nemu_state.state = NEMU_ABORT;
      nemu_state.halt_pc = pc;
      isa_reg_display();
    }
}

void difftest_step(vaddr_t pc, vaddr_t npc) {
    CPU_state ref_r;

    ref_difftest_exec(1);
    ref_difftest_regcpy(&ref_r,DIFFTEST_TO_DUT);

    checkregs(&ref_r, pc);
}

#else
void init_difftest(char *ref_so_file, long img_size, int port) { }
#endif