#ifndef __ISA_RISCV_H__
#define __ISA_RISCV_H__

#include <common.h>
#include <isa.h>

typedef struct {
    word_t gpr[32];
    vaddr_t pc;
    vaddr_t dnpc;
}CPU_state;

//monitor
void init_isa();

//reg
extern CPU_state cpu;
void isa_reg_display();
word_t isa_reg_str2val(const char *name, bool *success);

#endif