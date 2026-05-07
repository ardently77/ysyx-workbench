#ifndef __IRINGBUF_H__
#define __IRINGBUF_H__

#define BUFFER_SIZE 31
#define MAX_STRING_SIZE 128

typedef struct{
    char buffer[BUFFER_SIZE][MAX_STRING_SIZE];
    int head;
    int tail;
    int read;
    int write;
    int count;
}CircularBuffer;

extern CircularBuffer cb;

void InitBuffer(CircularBuffer *cb);
void WriteBuffer(CircularBuffer *cb,char *str);
void Buffer(CircularBuffer *cb,char *str,int flag);

#endif