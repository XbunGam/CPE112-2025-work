#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void printList(struct node* head) {

}

void insertHead(struct node **head, int data) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    newNode->next = *head;
    *head = newNode;

}

void insertEnd(struct node **head, int index) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = index;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct node *ptr = *head;
    while (ptr->next != NULL) {
        ptr = ptr->next;
    }

    ptr->next = newNode;
}

int findNth(struct node *head, int index) {
    struct node *ptr = head;

    for(int i=0; i<index; i++) {
        ptr = ptr->next;
        if (ptr == NULL) return -1;
    }

    return ptr->data;
}

int main() {
    struct node *head = NULL;
    int i, n;
    int nth;
    scanf("%d", &n);

    for (i=1; i<n; i++) {
        insertEnd(&head, i);
    }

    insertHead(&head, i);

    scanf("%d", &nth);
    printf("%d", findNth(head, nth));
}