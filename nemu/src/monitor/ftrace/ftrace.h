#include <elf.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>

typedef struct{
    char name[256];
    uint32_t value;
    uint32_t size;
    unsigned char info;
}Sym_Name;

int is_elf_file(const char *filename);
void parse_elf_symbols(const char *filename);
void print_symbol_info(FILE *file,Elf32_Shdr symtab_hdr,Elf32_Shdr strtab_hdr);
void JAL_INVOKE(uint32_t pc_current,uint32_t pc_ndx,int flag);
void JALR_INVOKE(uint32_t pc_current,uint32_t pc_ndx,uint32_t flag,uint32_t flag2);