// 2b. Queue using array
#include <stdio.h>

#define MAX 10

int queue[MAX];

int front = -1, rear = -1;

void enqueue(int val)
{
    if (rear == MAX - 1)
    {
        printf("Queue is full!\n");
    }
    else
    {
        if (front == -1)
        {
            front = 0;
        }

        rear++;
        queue[rear] = val;
    }
}

void dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("Queue is empty!\n");
    }
    else
    {
        printf("Deleted: %d\n", queue[front]);
        front++;
    }
}

void display()
{
    int i;

    if (front == -1 || front > rear)
    {
        printf("The queue is empty!\n");
        return;
    }

    for (i = front; i <= rear; i++)
        printf("%d  ", queue[i]);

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

    display();

    return 0;
}
