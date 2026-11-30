#include <stdio.h>
#include <stdlib.h>
#define MAX_QUEUE_SIZE 5 

typedef int element;
typedef struct {
    int front;
    int rear;
    element data[MAX_QUEUE_SIZE];
} QueueType;

void error(char *message){
    fprintf(stderr, "%s\n", message);
    exit(1);
}

void init_queue(QueueType *q){
    q->rear = -1;  //데이터삽입
    q->front = -1; //데이터삭제
}

void queue_print(QueueType *q){
    for(int i = 0; i <MAX_QUEUE_SIZE; i++){
        if(i <= q->front || i> q->rear)
            printf("   | ");

        else    
            printf("%d | ", q->data[i]);
    }
    printf("\n");
}


int is_full(QueueType *q){
    if(q->rear == MAX_QUEUE_SIZE-1)
        return 1;
    else 
        return 0;
}

int is_empty(QueueType *q){
    if(q->rear == q->front)
        return 1;
    else 
        return 0;
}


void enqueue(QueueType *q, int item){
    if (is_full(q)){
        error("queue is full");
        return;
    }
    q -> data[++(q->rear)] = item;
}

void denqueue(QueueType *q){
    if (is_full(q)){
        error("queue is empty");
        return -1;
    }
    int item = q->data[++(q->front)];
    return item;
}