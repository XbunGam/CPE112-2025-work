#include <stdio.h>
#include <string.h>
#define MAX 20

struct stack {
    char arr[MAX];
    int top;
};

void initialize(struct stack* stk) {
    stk->top = -1;
}

void push(struct stack* stk, char value) {
    if (stk->top >= MAX-1) {
        printf("Stack Overflow\n");
        return;
    }
    stk->arr[++stk->top] = value;
}

char pop(struct stack* stk) {
    if (stk->top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }
    char popped = stk->arr[stk->top];
    stk->top--;
    return popped;
}

char peek(struct stack* stk) {
    if (stk->top == -1) {
        printf("Stack is empty\n");
        return -1;
    }
    return stk->arr[stk->top];
}

void reverse(char* str, int len) {
    struct stack stk;
    initialize(&stk);

    for (int i=0; i<len; i++) {
        push(&stk, str[i]);
    }

    for (int i=0; i<len; i++) {
        str[i] = pop(&stk);
    }
}

int main() {
    char rever[MAX];
    scanf("%s", rever);
    int len = strlen(rever);

    reverse(rever, len);
    printf("%s\n", rever);
}