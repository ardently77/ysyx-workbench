#include <trace/ftrace.h>
#include <common.h>

int is_elf_file(const char *filename){

    FILE *file = fopen(filename,"rb");

    if (file == NULL) {
        printf("Error: Could not open file %s\n",filename);
        return 0;
    }

    Elf32_Ehdr header;
    if(fread(&header,1,sizeof(header),file) != sizeof(header)){
    };

    if (header.e_ident[0] != 0x7f || header.e_ident[1] != 'E' || header.e_ident[2] != 'L' || header.e_ident[3] != 'F') {
        printf("Not an ELF file\n");
        fclose(file);
        return 0;
    }
    else {
        fclose(file);
        return 1;
    }

}

Sym_Name *sym_name=NULL;
int numbers=0;

void print_symbol_info(FILE *file,Elf32_Shdr symtab_hdr,Elf32_Shdr strtab_hdr){
    fseek(file,symtab_hdr.sh_offset,SEEK_SET);

    int member_count = symtab_hdr.sh_size/symtab_hdr.sh_entsize;
    numbers=member_count;
    sym_name=(Sym_Name*)malloc(member_count*sizeof(Sym_Name));
    Elf32_Sym sym[member_count];
    if(fread(sym,member_count,sizeof(Elf32_Sym),file) != sizeof(Elf32_Sym)){
    };
    for(int i=0;i<member_count;i++){
         
        sym_name[i].value=sym[i].st_value;
        sym_name[i].size=sym[i].st_size;
        sym_name[i].info=sym[i].st_info;

        fseek(file,strtab_hdr.sh_offset+sym[i].st_name,SEEK_SET);
        if(fgets(sym_name[i].name,sizeof(sym_name[i].name),file)!=NULL);

    }
    fclose(file);
}

void parse_elf_symbols(const char *filename){


    FILE *file = fopen(filename,"rb");

    if(file == NULL) {
        printf("Error: Could not open file %s\n",filename);
        return;
    }

    Elf32_Ehdr header;
    if(fread(&header,1,sizeof(header),file) != sizeof(header)){
    };

    fseek(file,header.e_shoff,SEEK_SET);

    Elf32_Shdr shdrs[header.e_shnum];
    if(fread(shdrs, sizeof(Elf32_Shdr), header.e_shnum, file) != sizeof(Elf32_Shdr)){
    };

    Elf32_Shdr shstrtab_hdr=shdrs[header.e_shstrndx];
    char *shstrtab_data=(char*)malloc(shstrtab_hdr.sh_size);
    fseek(file,shstrtab_hdr.sh_offset,SEEK_SET);
    if(fread(shstrtab_data,1,shstrtab_hdr.sh_size,file) != shstrtab_hdr.sh_size){
    };

    Elf32_Shdr symtab_hdr,strtab_hdr;
    for(int i=0;i<header.e_shnum;i++){
        if(shdrs[i].sh_type == 2){
            symtab_hdr = shdrs[i];
        }else if(shdrs[i].sh_type == 3){
            const char*section_name=&shstrtab_data[shdrs[i].sh_name];
            if(strcmp(section_name,".strtab")==0){
                strtab_hdr = shdrs[i];
            }
        }
    }

    print_symbol_info(file,symtab_hdr,strtab_hdr);
}

int front_number=0;

void JAL_INVOKE(uint32_t pc_current,uint32_t pc_ndx,int flag){
    for(int i=0;i<numbers;i++){
        if(pc_ndx>=sym_name[i].value && pc_ndx<sym_name[i].value+sym_name[i].size && flag!=0){
            printf("0x%08x:",pc_current);
            for(int j=0;j<front_number;j++){
                printf(" ");   
            }
            printf("call[%s@0x%08x]\n",sym_name[i].name,pc_ndx);
            front_number++;
        }
    }
}

void JALR_INVOKE(uint32_t pc_current,uint32_t pc_ndx,int flag,int flag2){
    for(int i=0;i<numbers;i++){
        if(pc_ndx>=sym_name[i].value && pc_ndx<sym_name[i].value+sym_name[i].size && flag2!=0){
            printf("0x%08x:",pc_current);
            for(int j=0;j<front_number;j++){
                printf(" ");   
            }
            printf("call[%s@0x%08x]\n",sym_name[i].name,pc_ndx);
            front_number++;
        }
        if(pc_ndx>=sym_name[i].value && pc_ndx<sym_name[i].value+sym_name[i].size && flag2==0 && flag==1){
            printf("0x%08x:",pc_current);
            for(int j=0;j<front_number;j++){
                printf(" ");   
            }
            front_number--;
            printf("ret[%s]\n",sym_name[i].name);
        }
    }

}