#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* front = NULL;
struct Node* rear = NULL;

/* Enqueue */
void enqueue(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;

    if (front == NULL) {   // Empty queue
        front = rear = newNode;
        newNode->next = front;   // Circular link
    } else {
        rear->next = newNode;
        rear = newNode;
        rear->next = front;      // Maintain circular property
    }
}

/* Dequeue */
int dequeue() {
    if (front == NULL) {
        printf("Queue Underflow\n");
        return -1;
    }

    int value = front->data;

    if (front == rear) {   // Only one node
        free(front);
        front = rear = NULL;
    } else {
        struct Node* temp = front;
        front = front->next;
        rear->next = front;   // Maintain circular link
        free(temp);
    }

    return value;
}

/* Display */
void display() {
    if (front == NULL) {
        printf("Queue is empty\n");
        return;
    }

    struct Node* temp = front;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != front);

    printf("\n");
}

/* Main */
int main() {

    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    dequeue();
    dequeue();

    enqueue(60);

    display();   // Expected: 30 40 50 60

    return 0;
}
