#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1;
int rear  = -1;

/* Check if queue is full */
int isFull()
{
    if ((rear + 1) % SIZE == front)
        return 1;
    return 0;
}

/* Check if queue is empty */
int isEmpty()
{
    if (front == -1)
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
        front = rear = 0;
    }
    else
    {
        rear = (rear + 1) % SIZE;
    }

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

    if (front == rear)   // Only one element
    {
        front = rear = -1;
    }
    else
    {
        front = (front + 1) % SIZE;
    }

    printf("%d deleted\n", value);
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

    int i = front;
    printf("Queue elements: ");

    while (1)
    {
        printf("%d ", queue[i]);

        if (i == rear)
            break;

        i = (i + 1) % SIZE;
    }

    printf("\n");
}

/* Main */
int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);  // may overflow if SIZE=5
    enqueue(60);  // should show overflow

    display();

    dequeue();
    dequeue();

    display();

    enqueue(60);
    enqueue(70);

    display();

    return 0;
}
