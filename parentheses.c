#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STACK_SIZE 100
#define FALSE 0
#define TRUE 1

typedef char element;
typedef struct {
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


int check_matching(char* in){
    StackType s;
    char ch,open_ch;
    int n = strlen(in);
    init(&s);
    
    for(int i = 0; i < n; i++){
        ch = in[i];
        switch(ch){
            case '(': case '[': case '{':
                push(&s, ch);
                break;
            case ')': case ']': case '}':
                if(is_empty((&s))) return FALSE;
                else {
                        open_ch = pop(&s);
                        if(((open_ch != '(') && (ch == ')')) ||
                           ((open_ch != '[') && (ch == ']')) ||
                           ((open_ch != '{') && (ch == '}'))) 
                            return FALSE;
                        break;
                }
        }
    }
    if(!is_empty(&s)) return FALSE;
    return TRUE;
}
