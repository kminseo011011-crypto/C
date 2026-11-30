#include <stdio.h>
#include <stdlib.h>

#define MAX_STACK_SIZE 100

typedef int element;
element stack[MAX_STACK_SIZE];
int top = -1;

int is_empty(){
    if(top == -1) return 1;
    else return 0;
}

int is_full(){
    if(top == MAX_STACK_SIZE-1) return 1;
    else return 0;
}

void push(element item){
    if(is_full()){
        fprintf(stderr, "stack is full\n");
        return;
    }
    else{
        stack[++top] = item;
    } 
}


element pop(){
    if(is_empty()){
        fprintf(stderr, "stack is empty\n");
        exit(1);
    }
    else{
        return stack[top--];
    }
}

element peek(){
    if(is_empty()){
        fprintf(stderr, "stack is empty\n");
        exit(1);
    }
    else{
        return stack[top];
    }   
}