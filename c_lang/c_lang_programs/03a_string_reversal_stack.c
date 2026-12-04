// 3a. String reversal using stack
#include <stdio.h>
#include <string.h>

char stack[100];

int top = -1;

void push(char c)
{
    top++;
    stack[top] = c;
}

char pop()
{
    char c = stack[top];
    top--;
    return c;
}

int main()
{
    char str[100];
    int i, len;

    printf("Enter a string: ");
    scanf("%s", str);

    len = strlen(str);

    // push every character onto the stack
    for (i = 0; i < len; i++)
        push(str[i]);

    // pop them back, they come out in reverse order
    for (i = 0; i < len; i++)
        str[i] = pop();

    printf("Reversed string: %s\n", str);

    return 0;
}
