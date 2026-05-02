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

int findFibonacci(int n) {
    if (n==0) return 0;
    if (n==1) return 1;

    return findFibonacci(n-1) + findFibonacci(n-2);
}

void fibonacci(struct stack* stk, int fibo) {
    for (int i=0; i<fibo; i++) {
        push(stk, findFibonacci(i));
    }
}

void display(struct stack* stk) {
    if (stk->top == -1) {
        printf("Empty Stack");
        return;
    }

    for (int i=stk->top; i>-1; i--) {
        printf("%d ", stk->arr[i]);
    }
}

int main() {
    int n;
    struct stack stk;
    initialize(&stk);
    scanf("%d", &n);
    fibonacci(&stk, n);
    display(&stk);
}