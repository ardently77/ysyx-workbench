#include <watchpoint.h>

static WP* new_wp();
static void free_wp(WP *q);

word_t expr(char *e, bool *success);

WP wp_pool[NR_WP] = {};
WP *head = NULL;
WP *free_ = NULL;
int number_wp = 0;

void init_wp_pool() {

    int i;
    for(i=0; i<NR_WP; i++){
        wp_pool[i].next = (i == NR_WP - 1 ? NULL : &wp_pool[i + 1]);
    }
    free_ = wp_pool;

}

void displaywatch(){

	if(head == NULL){
		printf("no watchpoint\n");
		return;
	}
	WP *p = head;
	while(p != NULL){
		printf("%d %s=%u\n",p->NO, p->exper, p->exper_result);
		p = p->next;
	}

}

static WP* new_wp(){

   if(number_wp >= NR_WP){
		return NULL;
	}

	WP *p = head;
	head = free_;
	free_ = free_->next;
    head->next = p;
	return head;

}

void creatpoint(char *str){

	WP* anew = new_wp();
	if(anew==NULL){
        printf("watchpoint full\n"); return;
    }

	printf("%s\n",str);
    strcpy(anew->exper, str);

	uint32_t result = 0;
	bool success = true;
	result = expr(str, &success);

    if(success == true){
        anew->exper_result = result;
        anew->NO = number_wp;
	    number_wp++;
    }
	else{
		printf("error expression\n");
        deletepoint(number_wp);
    }
}

static void free_wp(WP *q){

    WP *d = q->next;
	q->next = d->next;
	d->next = free_;
	free_=d;

}

void deletepoint(int n){

	WP *q = head;
	if(q == NULL){
		printf("no watchpoint\n");
		return;
	}

	if(q->NO == n){
		head = q->next;
		q->next = free_;
		free_ = q;
		number_wp--;
		return;
	}

	while(q->next->NO != n){
		q = q->next;
	}
	free_wp(q);
	number_wp--;

}