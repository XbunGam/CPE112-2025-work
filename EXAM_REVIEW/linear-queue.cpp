#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1;
int rear  = -1;

/* Check if queue is full */
int isFull()
{
    if (rear == SIZE - 1)
        return 1;
    return 0;
} 
/* Check if queue is empty */
int isEmpty()
{
    if (front == -1 || front > rear)
        return 1;
    return 0;
}
/* Enqueue */
void enqueue(int value)
{
    if (isFull())
    {
        printf("Queue Overflow\n");
        return;
    }
    if (isEmpty())   // First element
    {
        front = 0;
    }
    rear++;
    queue[rear] = value;
    printf("%d inserted\n", value);
}
/* Dequeue */
int dequeue()
{
    if (isEmpty())
    {
        printf("Queue Underflow\n");
        return -1;
    }
    int value = queue[front];
    front++;
    return value;
}
/* Display */
void display()
{
    if (isEmpty())
    {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++)
    {
        printf("%d ", queue[i]);
    }
    printf("\n");
}
int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);  // may overflow if SIZE=5
    enqueue(60);  // should show overflow 
    display(); // expected: 10 20 30 40 50
    dequeue();
    dequeue();
    display(); // expected: 30 40 50
    return 0;
}