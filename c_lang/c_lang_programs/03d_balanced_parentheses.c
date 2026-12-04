// 3d. Balanced Parentheses using stack
#include <stdio.h>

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
    char exp[100];
    int i, balanced = 1;
    char c, open;

    printf("Enter expression: ");
    scanf("%s", exp);

    for (i = 0; exp[i] != '\0'; i++)
    {
        c = exp[i];

        if (c == '(' || c == '{' || c == '[')
        {
            push(c);
        }
        else if (c == ')' || c == '}' || c == ']')
        {
            if (top == -1)
            {
                balanced = 0;
                break;
            }

            open = pop();

            if ((c == ')' && open != '(') ||
                (c == '}' && open != '{') ||
                (c == ']' && open != '['))
            {
                balanced = 0;
                break;
            }
        }
    }

    // anything left in the stack was never closed
    if (top != -1)
        balanced = 0;

    if (balanced == 1)
        printf("Balanced\n");
    else
        printf("Not balanced\n");

    return 0;
}
