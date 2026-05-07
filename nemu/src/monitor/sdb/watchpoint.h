#include"sdb.h"
#define NR_WP 10
typedef struct watchpoint{
	int NO;
	char exper[1000];
	uint32_t result;
	struct watchpoint *next;
}WP;

extern WP wp_pool[NR_WP];

void init_wp_pool();
WP* new_wp();
void free_wp(WP *wp);
void displaywatch();
void creatpoint(char *str);
void deletepoint(int n);
WP *get1();
WP *get2();
