#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

void printListCir(struct node* head)
{
    if (head == NULL) return;

    struct node* print = head;
    printf("%d ", print->data);
    print = print->next;

    while (print != head) {
        printf("%d ", print->data);
        print = print->next;
    }
}

void insertHeadCir(struct node **head, int data)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->next = *head;
    newNode->data = data;
    *head = newNode;

    struct node *ptr = *head;

    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }
    ptr->next = newNode;
}

void insertEndCir(struct node **head, int data)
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
        insertEndCir(&head, i);
    }

    insertHeadCir(&head, n);
    printListCir(head);
}