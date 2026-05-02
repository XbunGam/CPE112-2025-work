#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

void printList(struct node* head)
{
    struct node* print = head;

    while (print != NULL) {
        printf("%d ", print->data);
        print = print->next;
    }
}

void insertHead(struct node **head, int data)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->next = *head;
    newNode->data = data;
    *head = newNode;
}

void insertEnd(struct node **head, int data)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->next = NULL;
    newNode->data = data;
    if (*head == NULL)
    {
        *head = newNode;
    } 
    else 
    {
        struct node *ptr = *head;
        while (ptr->next != NULL)
        {
            ptr = ptr->next;
        }
        ptr->next = newNode;
    }
}

int main()
{
    struct node *head = NULL;
    int i,n;
    scanf("%d", &n);

    for (i=1; i<n; i++) {
        insertEnd(&head, i);
    }

    insertHead(&head, n);
    
    printList(head);
}