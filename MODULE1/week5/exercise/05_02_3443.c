#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} Node;

Node *front = NULL, *rear = NULL;

void enqueue(int x); /* add at rear */

int dequeue(void); /* remove from front, return -1 if underflow */

int peek(void); /* return front element, -1 if empty */

void solve(int n);

int main(void) {
    int n;
    scanf("%d", &n);
    solve(n);

    return 0;
}

void solve(int n) {
    int i, val;

    /* Enqueue 1..n */
    for (i = 1; i <= n; i++)
        enqueue(i);

    for (i = 0; i < n; i++) {
        val = dequeue();
        if (val == -1)
            break;
        else
            printf("%d ", val);
    }
}

void enqueue(int x) {
    Node *new = (Node *) malloc(sizeof(Node));
    if (!new) return;
    new->data = x;
    new->next = NULL;
    if (rear)
        rear->next = new;
    else
        front = new;
    rear = new;
    rear->next = front;
}

int dequeue(void) {
    Node *tmp;
    int val;
    if (!front) return -1;
    tmp = front;
    val = front->data;
    front = front->next;
    if (!front) rear = NULL;
    free(tmp);
    return val;
}

int peek(void) {
    if (!front) return -1;
    return front->data;
}