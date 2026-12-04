// 2c. Circular Queue using array
#include <stdio.h>

#define MAX 10

int queue[MAX];

int front = -1, rear = -1;

void enqueue(int val)
{
    if ((rear + 1) % MAX == front)
    {
        printf("Queue is full!\n");
    }
    else
    {
        if (front == -1)
        {
            front = 0;
        }

        rear = (rear + 1) % MAX;
        queue[rear] = val;
    }
}

void dequeue()
{
    if (front == -1)
    {
        printf("Queue is empty!\n");
    }
    else
    {
        printf("Deleted: %d\n", queue[front]);

        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front = (front + 1) % MAX;
        }
    }
}

void display()
{
    if (front == -1)
    {
        printf("The queue is empty!\n");
        return;
    }

    int i = front;

    while (1)
    {
        printf("%d  ", queue[i]);

        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("\n");
}

int main()
{
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);

    display();

    dequeue();
    dequeue();

    display();

    enqueue(5);
    enqueue(6);

    display();

    return 0;
}
