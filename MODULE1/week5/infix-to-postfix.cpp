#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 1000

typedef struct {
    char a[MAX];
    int top;
} Stack;

void init(Stack *s) { s->top = -1; }
int isEmpty(Stack *s) { return s->top == -1; }
int isFull(Stack *s) { return s->top == MAX - 1; }
void push(Stack *s, char x) { if (!isFull(s)) s->a[++s->top] = x; }
char pop(Stack *s) { return isEmpty(s) ? '\0' : s->a[s->top--]; }
char peek(Stack *s) { return isEmpty(s) ? '\0' : s->a[s->top]; }

int prec(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

int main() {
    char infix[MAX], postfix[MAX];
    Stack st;
    init(&st);

    strcpy(infix, "A+B*C-D"); // Example input, can be replaced with user input


    int j = 0;

    // TODO: Convert infix -> postfix using stack
    // Rules:
    // - Operand: output directly
    // - '(': push
    // - ')': pop until '('
    // - Operator: pop while stack top has >= precedence, then push operator
    // - At end: pop remaining operators

    for (int i = 0; infix[i] != '\0'; i++) {
        char c = infix[i];
        if (c == ' ' || c == '\n') continue;

        if (isalnum((unsigned char)c)) { //alphanumeric check
            postfix[j++] = c;
        } else if (c == '(') {
            push(&st, c);
        } else if (c == ')') {
            while (!isEmpty(&st) && peek(&st) != '(') {
                postfix[j++] = pop(&st);
            }
            if (!isEmpty(&st) && peek(&st) == '(') pop(&st); // remove '('
        } else { // operator
            while (!isEmpty(&st) && prec(peek(&st)) >= prec(c)) {
                postfix[j++] = pop(&st);
            }
            push(&st, c);
        }
    }

    while (!isEmpty(&st)) postfix[j++] = pop(&st);
    postfix[j] = '\0'; // Null-terminate the postfix string

    printf("Postfix: %s\n", postfix);
    return 0;
}