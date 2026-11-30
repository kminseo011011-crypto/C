#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STACK_SIZE 100
#define FALSE 0
#define TRUE 1

typedef int element;
typedef struct{
    element stack[MAX_STACK_SIZE];
    int top;
} StackType;



//초기화 함수
void init(StackType *s){
    s->top = -1;
}

//공백 상태 검출 함수
int is_empty(StackType* s){
    return (s->top == -1);
}

//포화 상태 검출 함수

int is_full(StackType* s){
    if((s->top) == MAX_STACK_SIZE-1) return 1;
    else return 0;
}

//삽입 함수
void push(StackType *s, element item){
    if(is_full(s)){
        fprintf(stderr, "stack is full\n");
        exit(1);
    }
    else{
        s->stack[++(s->top)] = item;
    }
}

//삭제 함수

element pop(StackType *s){
    if(is_empty(s)){
        fprintf(stderr, "stack is empty\n");
        exit(1);
    }
    else{
        return s->stack[(s->top)--];
    }
}

//피크 함수
element peek(StackType *s){
    if(is_empty(s)){
        fprintf(stderr, "stack is empty\n");
        exit(1);
    }
    else{
        return s->stack[s->top];
    }
}

element eval(char exp[]){
    int op1, op2, value;
    int len = strlen(exp);
    char ch;

    StackType s;
    init(&s);

    for (int i = 0; i <len; i++){
        ch = exp[i];
        if(('0' <= ch) && (ch <= '9')){
                value = ch - '0';
                push(&s,value);
        }
        else {
                op2 = pop(&s);
                op1 = pop(&s);
                    switch(ch){
                        case  '+':   push(&s, op1 + op2); break;
                        case  '-':   push(&s, op1 - op2); break;
                        case  '*':   push(&s, op1 * op2); break;
                        case  '/':   push(&s, op1 / op2); break;
                    }
        }
    }
    return pop(&s);
}


int main(){
    int result;
    char postfix[100];

    printf("postfix input: ");
    scanf("%s", postfix);
    
    result = eval(postfix);
    printf("result is %d\n", result);
}
//postfix : 82/3-32*+