/* Practice Question 3: Stack
Problem: Move Top K Elements to Bottom
Given a stack and an integer K, remove the top K elements and place them at the bottom of the stack, keeping their original order.
Example
Initial Stack (top → bottom):
5 4 3 2 1
K = 2
Final Stack:
3 2 1 5 4
Rules
(1) You may use one auxiliary stack
(2) Do not use arrays or queues
*/
#include<iostream>
#define MAX 100 // Maximum size of stack
using namespace std;

struct Stack {
    int arr[MAX];
    int top;
};
void init(Stack &s) {
    s.top = -1;
}
bool isEmpty(Stack &s) {
    return s.top == -1;
}
bool isFull(Stack &s) {
    return s.top == MAX - 1;
}
void push(Stack &s, int x) {
    if (!isFull(s)) {
        s.arr[++s.top] = x;
    }
}
int pop(Stack &s) {
    if (!isEmpty(s)) {
        return s.arr[s.top--];
    }
    return -1; // Indicate stack is empty
}
int peek(Stack &s) {
    if (!isEmpty(s)) {
        return s.arr[s.top];
    }
    return -1; // Indicate stack is empty
} 
void printStack(Stack &s) {
    Stack temp;
    init(temp);
    // Transfer elements to temp stack to print in correct order
    while (!isEmpty(s)) {   
        int val = pop(s);
        cout << val << " ";
        push(temp, val);
    }
    // Restore original stack
    while (!isEmpty(temp)) {
        push(s, pop(temp));
    }
    cout << endl;
}  
void moveTopKToBottom(Stack &s, int K) {
    /*
    Steps to move top K elements to bottom:
    1. Pop top K elements from the original stack and push them onto a temporary stack.
    2. Pop the remaining elements from the original stack and push them onto another temporary stack to reverse their order.
    3. Push the elements from the first temporary stack (which contains the top K elements) back onto the original stack.
    4. Finally, push the elements from the second temporary stack back onto the original stack.
    */

    Stack temp, reverse;
    init(temp);
    init(reverse);
    int i, size_of_rev = 0;

    for (i=0; i<K; i++) {
        push(temp, pop(s));
    }

    cout << "temp1 Stack (top to bottom): ";
    printStack(temp);


    while (!isEmpty(s)) {
        push(reverse, pop(s));
        size_of_rev++;
    }

    cout << "temp2 Stack (top to bottom): ";
    printStack(reverse);

    //reverse stack
    for (int j=0; j<size_of_rev/2; j++) {
        int temp2;
        temp2 = reverse.arr[reverse.top-j];
        reverse.arr[reverse.top-j] = reverse.arr[j];
        reverse.arr[j] = temp2;
        /*
        12345
        52341
        54321
        */
    }

    cout << "temp2 (reversed) Stack (top to bottom): ";
    printStack(reverse);

    while (!isEmpty(temp)) {
        push(s, temp.arr[temp.top]);
        pop(temp);
    }

    while (!isEmpty(reverse)) {
        push(s, reverse.arr[reverse.top]);
        pop(reverse);
    }
    
}

int main() {
    Stack s;
    init(s);
    // Example stack: 1, 2, 3, 4, 5 (top to bottom)
    push(s, 1);
    push(s, 2);
    push(s, 3);
    push(s, 4);
    push(s, 5); 
    int K = 2;
    cout << "Original Stack (top to bottom): ";
    printStack(s); // expect 5 4 3 2 1
    moveTopKToBottom(s, K);
    cout << "Final Stack (top to bottom): ";
    printStack(s); // expect 3 2 1 5 4
    return 0;
}