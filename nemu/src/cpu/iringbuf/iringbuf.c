#include"iringbuf.h"
#include <string.h>
#include "utils.h"

CircularBuffer object;
CircularBuffer *cb=&object;

void InitBuffer(CircularBuffer *cb){
    cb->head=0;
    cb->tail=BUFFER_SIZE-1;
    cb->read=0;
    cb->write=0;
}

void WriteBuffer(CircularBuffer *cb,char *str){
    if(cb->write==cb->tail){
        cb->write=cb->head;
    }
    else{
        cb->write++;
    }
    strcpy(cb->buffer[cb->write],str);
}

void Buffer(CircularBuffer *cb,char *str,int flag){
	if(str!=NULL){
    WriteBuffer(cb,str);}
    if(flag!=0){
        for(int i=0;i<BUFFER_SIZE-1;i++){
            if(i==cb->write){
								log_write("--> ");
            }
            else{
								log_write("    ");
            }
            log_write("%s\n",cb->buffer[i]);
        }
    }

}
