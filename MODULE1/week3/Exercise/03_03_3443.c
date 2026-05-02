#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
    struct node* prev;
};

void printList(struct node* head) {
    struct node* print = head;

    while (print->next != head) {
        printf("%d ", print->data);
        print = print->next;
    }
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

void makeCircular(struct node **head) {
    struct node *ptr = *head;

    while (ptr->next != NULL) {
        ptr = ptr->next;
    }

    ptr->next = *head;
    (*head)->prev = ptr;
}

void sumFind(struct node* head, int sum) {
    if (head == NULL) return;
    struct node *ptr = head;
    int result = 0;

    //head
    result = ptr->prev->data + ptr->next->data;

    if (result == sum) {
        printf(" (%d,%d)", ptr->prev->data, ptr->next->data);
    }
    ptr = ptr->next;

    //after head
    while (ptr != head) {
        result = ptr->prev->data + ptr->next->data;

        if (result == sum) {
            printf(" (%d,%d)", ptr->prev->data, ptr->next->data);
        }
        ptr = ptr->next;
    }
}

int main() {
    struct node *head = NULL;
    int n, i, data, sum;
    scanf("%d", &n);

    for (i=0; i<n; i++) {
        scanf("%d", &data);
        insertEnd(&head, data);
    }
    scanf("%d", &sum);
    makeCircular(&head);

    sumFind(head, sum);
    return 0;
}