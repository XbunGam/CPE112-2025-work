#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void printListCir(struct node* head) {
    struct node *ptr = head;

    printf("%d ", ptr->data);
    ptr = ptr->next;

    while (ptr != head) {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
}

void insertHeadCir(struct node **head, int data) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;

    if (*head == NULL) {
        newNode = *head;
        return;
    }

    newNode->next = *head;
    *head = newNode;

}

void insertEndCir(struct node **head, int data) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;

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

void makeCircular(struct node **head) {
    struct node *ptr = *head;
}

int main() {
    struct node *head = NULL;

    int i=1, n;
    scanf("%d", &n);
    for (i=1; i<n; i++) {
        insertEndCir(&head, i);
    }

    insertHeadCir(&head, i);



    printListCir(head);

}