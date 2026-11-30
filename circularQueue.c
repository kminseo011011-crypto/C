#include <stdio.h>
#include <stdlib.h>

#define MAX_QUEUE_SIZE 100

typedef int element;
typedef struct {
    element data[MAX_QUEUE_SIZE];
    int front, rear;
} QueueType;

static inline int next_index(int index) {
    return (index + 1 == MAX_QUEUE_SIZE) ? 0 : index + 1;
}

void error(const char *message) {
    fprintf(stderr, "%s\n", message);
    exit(1);
}

void init_queue(QueueType *q) {
    q->rear = 0;
    q->front = 0;
}

int is_full(const QueueType *q) {
    return q->front == next_index(q->rear);
}

int is_empty(const QueueType *q) {
    return q->rear == q->front;
}

void enqueue(QueueType *q, element item) {
    if (is_full(q)) {
        error("queue is full");
    }
    q->rear = next_index(q->rear);
    q->data[q->rear] = item;
}

element dequeue(QueueType *q) {
    if (is_empty(q)) {
        error("queue is empty");
    }
    q->front = next_index(q->front);
    return q->data[q->front];
}