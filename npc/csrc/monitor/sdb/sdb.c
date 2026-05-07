#include <isa.h>
#include <common.h>
#include <readline/readline.h>
#include <readline/history.h>
#include <cpu.h>
#include <memory/vaddr.h>
#include <watchpoint.h>

static int is_batch_mode = false;

void init_regex();
word_t expr(char *e, bool *success);

static char* rl_gets() {
  static char *line_read = NULL;

  if (line_read) {
    free(line_read);
    line_read = NULL;
  }

  line_read = readline("(nemu) ");

  if (line_read && *line_read) {
    add_history(line_read);
  }

  return line_read;
}

static int cmd_help(char *args);
static int cmd_c(char *args);
static int cmd_q(char *args);
static int cmd_si(char *args);
static int cmd_info(char *args);
static int cmd_x(char *args);
static int cmd_p(char *args);
static int cmd_d(char *args);
static int cmd_w(char *args);

static struct {
  const char *name;
  const char *description;
  int (*handler) (char *);
} cmd_table [] = {
  { "help", "Display information about all supported commands", cmd_help },
  { "c", "Continue the execution of the program", cmd_c },
  { "q", "Exit NEMU", cmd_q },
  { "si", "Sigle-step", cmd_si},
  { "info", "Print program status", cmd_info},
  { "x", "Scan memory", cmd_x},
  { "p", "Expression evaluation",cmd_p},
  { "w", "Set watchpoint", cmd_w},
	{ "d", "Deletepoint", cmd_d},
};

#define NR_CMD ARRLEN(cmd_table)

static int cmd_help(char *args) {
  /* extract the first argument */
  char *arg = strtok(NULL, " ");
  int i;

  if (arg == NULL) {
    /* no argument given */
    for (i = 0; i < NR_CMD; i ++) {
      printf("%s - %s\n", cmd_table[i].name, cmd_table[i].description);
    }
  }
  else {
    for (i = 0; i < NR_CMD; i ++) {
      if (strcmp(arg, cmd_table[i].name) == 0) {
        printf("%s - %s\n", cmd_table[i].name, cmd_table[i].description);
        return 0;
      }
    }
    printf("Unknown command '%s'\n", arg);
  }
  return 0;
}

static int cmd_c(char *args) {

  cpu_exec(-1);
  return 0;

}

static int cmd_q(char *args) {

  return -1;

}

static int cmd_si(char *args) {

  char *cmd = strtok(args, " ");
  if (cmd == NULL){
		cpu_exec(1);
		printf("Execute 1 instruction(s)\n");
	}	
	else{
		int count;
		count=atoi(cmd);
 		cpu_exec(count);
 		printf("Execute %d instruction(s)\n",count);
 	}
 	return 0;

}

static int cmd_info(char *args) {

	if(args == NULL){
 		printf("--r/--w\n");
		return 0;
	}
 	char *cmd = strtok(args," ");
 	if(*cmd == 'r')
 		isa_reg_display();
 	else if(*cmd == 'w')
    displaywatch();
  else
 		printf("expression error\n");
 	return 0;

}

static int cmd_x(char *args) {

	char *cmd_range = strtok(args, " ");
	if(cmd_range == NULL){
 		printf("expression error\n");
 		return 0;
 	}
 	int range = atoi(cmd_range);

 	char *cmd_addr = strtok(NULL, " ");
 	char *endptr;
 	if(cmd_addr == NULL){
 		printf("expression error\n");
 		return 0;
 	}
 	vaddr_t memory_addr = strtol(cmd_addr, &endptr, 16);
 		int i;
 	  for(i = 0; i < range; i++){
 			vaddr_t memory_data = vaddr_read(memory_addr);
 		  printf("memory_addr=0x%08x memory_data=0x%08x\n", memory_addr, memory_data);
      memory_addr = memory_addr + 4;
 		}
 	return 0;

}

static int cmd_p(char *args) {

	bool success = true;
	uint32_t result = 0;
	result = expr(args, &success);
	if(success == true)
		printf("result = 0x%08x\n", result);
	else
		printf("error expression\n");
	return 0;

}

static int cmd_w(char *args) {

	creatpoint(args);
	return 0;
  
}

static int cmd_d(char *args) {

	char *str = strtok(NULL," ");
  int n = atoi(str);
  if(n<0 || n>10) {printf("out of range\n"); return 0;}
  deletepoint(n);
	return 0;

}

void sdb_set_batch_mode() {
  is_batch_mode = true;
}

void sdb_mainloop() {
  if(is_batch_mode) {
    cmd_c(NULL);
    return;
  }

  for (char *str; (str = rl_gets()) != NULL; ) {
    char *str_end = str + strlen(str);

    /* extract the first token as the command */
    char *cmd = strtok(str, " ");
    if (cmd == NULL) { continue; }

    /* treat the remaining string as the arguments,
     * which may need further parsing
     */
    char *args = cmd + strlen(cmd) + 1;
    if (args >= str_end) {
      args = NULL;
    }

#ifdef CONFIG_DEVICE
    extern void sdl_clear_event_queue();
    sdl_clear_event_queue();
#endif

    int i;
    for (i = 0; i < NR_CMD; i ++) {
      if (strcmp(cmd, cmd_table[i].name) == 0) {
        if (cmd_table[i].handler(args) < 0) { return; }
        break;
      }
    }

    if (i == NR_CMD) { printf("Unknown command '%s'\n", cmd); }
  }
}

void init_sdb() {

  init_regex();

  init_wp_pool();

}
