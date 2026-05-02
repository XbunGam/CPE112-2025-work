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

void insertNumber(struct node **head, int data, int pos) 
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->next = NULL;
    newNode->data = data;

    struct node *ptr = *head;
    struct node *pre_ptr = ptr;

    for (int i=0; i<pos; i++) {
        pre_ptr = ptr;
        ptr = ptr->next;
    }

    pre_ptr->next = newNode;
    newNode->next = ptr;

}

void deletePosition(struct node **head, int pos)
{
    struct node *ptr = *head;
    struct node *pre_ptr = ptr;

    for (int i=0; i<pos; i++) {
        pre_ptr = ptr;
        ptr = ptr->next;
    }

    struct node *temp = ptr;    
    pre_ptr->next = ptr->next;
    free(temp);
}

int main()
{
    struct node *head = NULL;
    int i,n, insert_pos, insert_data, delete_pos;
    scanf("%d %d %d %d", &n, &insert_pos, &insert_data, &delete_pos);

    for (i=1; i<n; i++) {
        insertEndCir(&head, i);
    }
    insertHeadCir(&head, n);

    insertNumber(&head, insert_data, insert_pos);
    deletePosition(&head, delete_pos);

    printListCir(head);
}