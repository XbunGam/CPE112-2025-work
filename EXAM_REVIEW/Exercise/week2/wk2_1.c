#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void printList(struct node* head) {
    struct node *ptr = head;
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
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

int main() {
    struct node *head = NULL;
    int i, n;
    int nth;
    scanf("%d", &n);

    for (i=1; i<n; i++) {
        insertEnd(&head, i);
    }

    insertHead(&head, i);

    printList(head);
}