#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MSG_LEN 64

typedef struct node {
    char msg[MSG_LEN];
    struct node *next;
} Node;

Node *front = NULL, *rear = NULL;

void enqueue(char *s); /* add at rear (copy s into node) */
int dequeue(char *out); /* remove from front, copy to out; return 1 if ok, 0 if empty */
int peek(char *out); /* copy front into out; return 1 if ok, 0 if empty */
/* TODO: read n messages, enqueue each, then dequeue and print in order */
void solve(int n);

int main(void) {
    int n;
    scanf("%d", &n);
    solve(n);

    return 0;
}
void solve(int n) {
    char msg[MSG_LEN];

    for(int i=0; i<n; i++) {
        scanf("%s", msg);
        enqueue(msg);
    }

    for (int i = 0; i < n; i++) {
        dequeue(msg);
        printf("%s ", msg);
    }
    
}

void enqueue(char *s) {
    Node *new = (Node *)malloc(sizeof(Node));
    if (!new) return;

    new->next = NULL;
    strncpy(new->msg, s, MSG_LEN);

    if (rear) rear->next = new;
    else front = new;

    rear = new;
}

int dequeue(char *out) {
    Node *temp;
    char val[MSG_LEN];
    if (!front) {
        return 0;
    }
    temp = front;
    strncpy(val, front->msg, MSG_LEN);
    front = front->next;
    if (!front) {
        rear = NULL;
    }
    free(temp);
    strncpy(out, val, MSG_LEN);
    return 1;
}

int peek(char *out) {
    if (!front) return 0;
    strncpy(out, front->msg, MSG_LEN);
    return 1;
}