#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    int priority;
    struct node *next;
} Node;

Node *front = NULL, *rear = NULL;

void enqueue(int value, int priority); /* add at rear */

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
    for (i = 1; i <= n; i++) {
        int data, priority;
        scanf("%d %d", &data, &priority);
        enqueue(data, priority);
    }

    for (i = 0; i < n; i++) {
        val = dequeue();
        if (val == -1)
            break;
        else
            printf("%d ", val);
    }
}

void enqueue(int value, int priority) {
    Node *new = (Node *) malloc(sizeof(Node));
    if (!new) return;
    new->data = value;
    new->priority = priority;
    new->next = NULL;

    if (!front) {
        front = new;
        rear = new;
        return;
    }

    if (front->priority > new->priority) {
        new->next = front;
        front = new;
        return;
    }

    Node *ptr_after = front;
    Node *ptr_before = ptr_after;
    
    while (ptr_after != NULL && ptr_after->priority <= new->priority) {
        ptr_before = ptr_after;
        ptr_after = ptr_after->next;
    }


    ptr_before->next = new;
    new->next = ptr_after;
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