#ifndef __CPU_CPU_H__
#define __CPU_CPU_H__

#include <common.h>

void cpu_exec(uint64_t n);

void set_nemu_state(int state, vaddr_t pc, int halt_ret);

#define NEMUTRAP(thispc, code) set_nemu_state(NEMU_END, thispc, code)

#endif