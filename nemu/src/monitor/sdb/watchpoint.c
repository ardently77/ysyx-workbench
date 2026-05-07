/***************************************************************************************
* Copyright (c) 2014-2022 Zihao Yu, Nanjing University
*
* NEMU is licensed under Mulan PSL v2.
* You can use this software according to the terms and conditions of the Mulan PSL v2.
* You may obtain a copy of Mulan PSL v2 at:
*          http://license.coscl.org.cn/MulanPSL2
*
* THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
* EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
* MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
*
* See the Mulan PSL v2 for more details.
***************************************************************************************/

#include "sdb.h"
#include "watchpoint.h"

WP wp_pool[NR_WP] = {};
WP *head = NULL, *free_ = NULL;
int count=0;

void init_wp_pool() {
  int i;
  for (i = 0; i < NR_WP; i ++) {
		wp_pool[i].NO=0;
		wp_pool[i].result=0;
    wp_pool[i].next = (i == NR_WP - 1 ? NULL : &wp_pool[i + 1]);
  }
	head=NULL;
  free_ = wp_pool;
}

/* TODO: Implement the functionality of watchpoint */
 WP* new_wp(){
   if(count>=NR_WP){
		 printf("watchpoint full\n");
		 return NULL;
	 }
	 WP *p=head;
	 head=free_;
	 free_=free_->next;
     head->next=p;
	 return head;
 }
void free_wp(WP *wp){
   WP *d=wp->next;
	 wp->next=d->next;
	 d->next=free_;
	 free_=d;
}
void displaywatch(){
	if(head==NULL){
		printf("no watchpoint\n");
		return;
	}
	WP *p=head;
	while(p!=NULL){
		printf("%d %s=%u\n",p->NO,p->exper,p->result);
		p=p->next;
	}
}
void creatpoint(char *str){
	WP* anew=new_wp();
	if(anew==NULL)
		return;
	printf("%s\n",str);
	int n=strlen(str);
	for(int i=0;i<n;i++){
		anew->exper[i]=str[i];
	}
	anew->exper[n]='\0';
	uint32_t result=0;
	bool success=true;
	result=expr(str,&success);
	anew->result=result;
	anew->NO=count;
	count++;
}
void deletepoint(int n){
	WP *q=head;
	if(q==NULL){
		printf("no watchpoint\n");
		return;
	}
	if(q->NO==n){
		head=q->next;
		q->next=free_;;
		free_=q;
		count--;
		return;
	}
	while(q->next->NO!=n){
		q=q->next;
	}
	free_wp(q);
	count--;
}

WP *get1(){
	return head;
}
WP *get2(){
	return wp_pool;
}





