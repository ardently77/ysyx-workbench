#ifndef __COMMON_H__
#define __COMMON_H__

#include <stdint.h>
#include <inttypes.h>
#include <stdbool.h>
#include <string.h>
#include <getopt.h>
#include <regex.h>
#include <elf.h>

#include <generated/autoconf.h>
#include <macro.h>

#ifdef CONFIG_TARGET_AM
#include <klib.h>
#else
#include <assert.h>
#include <stdlib.h>
#endif

#if CONFIG_MBASE + CONFIG_MSIZE > 0x100000000ul
#define PMEM64 1
#endif

typedef MUXDEF(CONFIG_ISA64, uint64_t, uint32_t) word_t;
typedef MUXDEF(CONFIG_ISA64, int64_t, int32_t)  sword_t;
#define FMT_WORD MUXDEF(CONFIG_ISA64, "0x%016" PRIx64, "0x%08" PRIx32)

typedef word_t vaddr_t;
typedef MUXDEF(PMEM64, uint64_t, uint32_t) paddr_t;
#define FMT_PADDR MUXDEF(PMEM64, "0x%016" PRIx64, "0x%08" PRIx32)
typedef uint16_t ioaddr_t;

#include <debug.h>

#include <verilated.h>
#include <verilated_vcd_c.h>
#include "VNpc.h"
#include "VNpc___024root.h"

extern VNpc *npc;
//extern VerilatedVcdC *m_trace;
//extern vluint64_t sim_time;

extern word_t Inst;
extern vaddr_t Pc;
extern vaddr_t Dnpc;
extern vaddr_t Snpc;

extern int Rd;
extern int Rs1;
extern int Jal;
extern int Jalr;

#endif
