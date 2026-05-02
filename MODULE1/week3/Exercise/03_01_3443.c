#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
    struct node* prev;
};

// void printList(struct node* head) {
//     struct node* print = head;

//     while (print != NULL) {
//         printf("%d ", print->data);
//         print = print->next;
//     }
// }

void printListReverse(struct node* head) {
    struct node* print = head;

    while (print->next != NULL) {
        print = print->next;
    }

    while (print != NULL) {
        printf("%d ", print->data);
        print = print->prev;
    }
}

void insertHead(struct node **head, int data) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    newNode->next = *head;
    (*head)->prev = newNode;
    *head = newNode;
}

void insertEnd(struct node **head, int data) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct node *ptr = *head;
    while (ptr->next != NULL) {
        ptr = ptr->next;
    }

    ptr->next = newNode;
    newNode->prev = ptr;
}

int main() {
    struct node *head = NULL;
    int n, i;
    scanf("%d", &n);

    for (i=1; i<n; i++) {
        insertEnd(&head, i);
    }

    insertHead(&head, i);

    printListReverse(head);

    return 0;
}