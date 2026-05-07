#ifndef __FUNCTION__
#define __FUNCTION__

extern "C" {

void init_disasm(const char *triple);

void disassemble(char* buffer, int size, unsigned long addr, unsigned char* code, int length);

}

#endif