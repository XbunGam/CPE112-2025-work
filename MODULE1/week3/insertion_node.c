#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

void insert_beg(struct Node **start, int value)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    
    newNode->data = value; 
    newNode->prev = NULL;

    /* empty list */
    if (*start == NULL) {
        newNode->next = NULL;
        newNode->prev = NULL;
    }

    /* find last node */
    else
    {
        // store address of start in next of new node
        newNode->next = *start; // Link new node to the previous first node
        (*start)->prev = newNode; // Update previous first node's prev to new node
    }
    // update start to point to the new node. store address of new node in start
    *start = newNode;
}
void insert_end(struct Node **start, int value)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value; 
    newNode->next = NULL;

    /* empty list */
    if (*start == NULL) {
        newNode->prev = NULL;
        *start = newNode;
        return; // Exit the function after inserting the first node
    }

    /* find last node */
    struct Node *ptr = *start; // initialize temp pointer with address of first node
    while (ptr->next != NULL) // traverse till last node
        ptr = ptr->next; // move pointer to next node

    // change next of last node
    ptr->next = newNode;
    newNode->prev = ptr; // Update new node's prev to last node
}
void delete_beg(struct Node **start)
{
    if (*start == NULL) // empty list
        return;

    struct Node *ptr = *start;
    *start = (*start)->next;
    (*start)->prev = NULL;
    free(ptr);
}
void display_forward(struct Node *start)
{
    struct Node *ptr=start;
    while (ptr != NULL) {
        printf("%d --> ", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

void delete_after_node(struct Node **start, int num)
{
    struct Node *ptr = *start;
    while (ptr->data != num) {
        ptr = ptr->next;
    }

    //Check last node
    if (ptr->next == NULL) return;


    struct Node *temp = ptr->next;

    if (temp->next == NULL) {
        ptr->next = NULL;
        free(temp);
        return;
    }

    ptr->next = temp->next;
    temp->next->prev = ptr;
    free(temp);
}

void delete_before_node(struct Node **start, int num)
{
    struct Node *ptr = *start;
    while (ptr->data != num) {
        ptr = ptr->next;
    }

    struct Node *temp = ptr->prev;
    temp->prev->next = ptr;
    ptr->prev = temp->prev;
    free(temp);

}

int main() {
    struct Node* start = NULL;

    insert_end(&start, 10);
    insert_end(&start, 20);
    insert_beg(&start, 5);
    insert_end(&start, 30);

    display_forward(start);

    delete_before_node(&start, 20);

    display_forward(start);

    return 0;
}