#ifndef __WATCHPOINT__
#define __WATCHPOINT__

#include <common.h>

#define NR_WP 10

typedef struct watchpoint {

    int NO;
    char exper[100];
    uint32_t exper_result;
    struct watchpoint *next;

}WP;

extern WP *head;

void init_wp_pool();
void displaywatch();
void creatpoint(char *str);
void deletepoint(int n);

#endif