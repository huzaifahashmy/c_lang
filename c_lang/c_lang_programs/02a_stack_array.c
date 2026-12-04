// 2a. Stack using array
#include <stdio.h>

#define MAX 10

int stack[MAX];

int top = -1;

void push(int val)
{
    if (top == MAX - 1)
    {
        printf("Stack is full!\n");
    }
    else
    {
        top++;
        stack[top] = val;
    }
}

void pop()
{
    if (top == -1)
    {
        printf("Stack is empty!\n");
    }
    else
    {
        printf("Deleted: %d\n", stack[top]);
        top--;
    }
}

void peek()
{
    if (top == -1)
        printf("Stack is empty!\n");
    else
        printf("Top element: %d\n", stack[top]);
}

void display()
{
    int i;

    if (top == -1)
    {
        printf("The stack is empty!\n");
        return;
    }

    for (i = top; i >= 0; i--)
        printf("%d  ", stack[i]);

    printf("\n");
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);

    display();

    pop();
    pop();

    display();

    peek();

    return 0;
}
