// 3b. Infix to Postfix conversion using stack
#include <stdio.h>
#include <ctype.h>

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

int priority(char c)
{
    if (c == '^')
        return 3;

    if (c == '*' || c == '/')
        return 2;

    if (c == '+' || c == '-')
        return 1;

    return 0;
}

int main()
{
    char infix[100], postfix[100];
    int i, k = 0;
    char c;

    printf("Enter infix expression: ");
    scanf("%s", infix);

    for (i = 0; infix[i] != '\0'; i++)
    {
        c = infix[i];

        if (isalnum(c))
        {
            // operand goes directly to postfix
            postfix[k++] = c;
        }
        else if (c == '(')
        {
            push(c);
        }
        else if (c == ')')
        {
            while (stack[top] != '(')
                postfix[k++] = pop();

            pop(); // remove '('
        }
        else
        {
            // pop operators with higher or equal priority
            // ('^' is right to left, so it does not pop another '^')
            while (top != -1 && priority(stack[top]) >= priority(c) && c != '^')
                postfix[k++] = pop();

            push(c);
        }
    }

    while (top != -1)
        postfix[k++] = pop();

    postfix[k] = '\0';

    printf("Postfix expression: %s\n", postfix);

    return 0;
}
