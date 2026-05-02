#include   <iostream>

#define MAX 100 // Maximum size of stack
using namespace std;

struct Stack {
    int arr[MAX];
    int top;
};
void push(struct Stack *stack, int value)
{
    //time complexity: O(1)
    if (stack->top == MAX - 1) {
        cout << "Stack Overflow\n";
        return;
    }
    stack->top = stack->top + 1;
    stack->arr[stack->top] = value;
    // Alternatively:
    // stack->arr[++stack->top] = value;
}
int pop(struct Stack *stack)
{
    //time complexity: O(1)
    // check if stack is empty
    // return the top element and decrement top
    struct Stack *temp = stack;
}
int peek(struct Stack *stack)
{
    //time complexity: O(1)
    // check if stack is empty
    // return the top element
    struct Stack *temp = stack;
}

void display(struct Stack *stack)
{
    //time complexity: O(n)
    // Check if stack is empty
    /*

        write your code here
    */
    cout << "Stack elements: ";
    for (int i = stack->top; i >= 0; i--)
        cout << stack->arr[i] << " ";
    cout << endl;
}
int main()
{
    struct Stack stack;
    stack.top = -1; // Initialize stack as empty

    push(&stack, 10);
    push(&stack, 20);
    push(&stack, 30);

    cout << "Top element is: " << peek(&stack) << endl;

    cout << "Popped element is: " << pop(&stack) << endl;
    cout << "Popped element is: " << pop(&stack) << endl;

    cout << "Top element is: " << peek(&stack) << endl;
    display(&stack);

    return 0;
}