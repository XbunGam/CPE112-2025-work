#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
    struct node* prev;
};

void printList(struct node* head) {
    struct node* print = head;

    while (print != NULL) {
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

int palindrome(struct node* head) {
    struct node *ptr_from_beginning = head;
    struct node *ptr_from_end = head;

    while (ptr_from_end->next != NULL) {
        ptr_from_end = ptr_from_end->next;
    }

    while (ptr_from_beginning->next != NULL || ptr_from_end->prev != NULL) {

        if (ptr_from_beginning->data != ptr_from_end->data) return 0;

        ptr_from_beginning = ptr_from_beginning->next;
        ptr_from_end = ptr_from_end->prev;
    }

    return 1;
}

int main() {
    struct node *head = NULL;
    int n, i, data;
    scanf("%d", &n);

    for (i=0; i<n; i++) {
        scanf("%d", &data);
        insertEnd(&head, data);
    }


    printf("%d", palindrome(head));

    return 0;
}