// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VNPC__DPI_H_
#define VERILATED_VNPC__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI IMPORTS
    // DPI import at /home/liweiqi/ysyx/ysyx-workbench/npc/vsrc/Rom_Inst.v:13:34
    extern void get_inst(int inst);
    // DPI import at /home/liweiqi/ysyx/ysyx-workbench/npc/vsrc/ID.v:152:34
    extern void get_judge_ftrace(svLogic jal, svLogic jalr);
    // DPI import at /home/liweiqi/ysyx/ysyx-workbench/npc/vsrc/Pc_Reg.v:56:34
    extern void get_pc_dnpc(int pc, int dnpc);
    // DPI import at /home/liweiqi/ysyx/ysyx-workbench/npc/vsrc/WB.v:35:34
    extern void judge_rf_rd(svLogic judge_rd_0);
    // DPI import at /home/liweiqi/ysyx/ysyx-workbench/npc/vsrc/Regfile.v:17:34
    extern void judge_rf_rs1(svLogic judge_rs1_0);
    // DPI import at /home/liweiqi/ysyx/ysyx-workbench/npc/vsrc/Ram_Data.v:15:33
    extern int pmem_read(int addr);
    // DPI import at /home/liweiqi/ysyx/ysyx-workbench/npc/vsrc/Ram_Data.v:16:34
    extern void pmem_write(int addr, int data, int wmask);
    // DPI import at /home/liweiqi/ysyx/ysyx-workbench/npc/vsrc/Rom_Inst.v:12:33
    extern int vaddr_read(int addr);

#ifdef __cplusplus
}
#endif

#endif  // guard
