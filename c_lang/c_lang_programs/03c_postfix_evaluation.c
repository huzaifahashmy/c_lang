// 3c. Postfix expression evaluation using stack
#include <stdio.h>
#include <ctype.h>

int stack[100];

int top = -1;

void push(int val)
{
    top++;
    stack[top] = val;
}

int pop()
{
    int val = stack[top];
    top--;
    return val;
}

int main()
{
    char exp[100];
    int i, a, b;

    printf("Enter postfix expression (single digit numbers, e.g. 231*+9-): ");
    scanf("%s", exp);

    for (i = 0; exp[i] != '\0'; i++)
    {
        if (isdigit(exp[i]))
        {
            push(exp[i] - '0'); // convert char to number
        }
        else
        {
            b = pop();
            a = pop();

            switch (exp[i])
            {
                case '+':
                    push(a + b);
                    break;

                case '-':
                    push(a - b);
                    break;

                case '*':
                    push(a * b);
                    break;

                case '/':
                    push(a / b);
                    break;
            }
        }
    }

    printf("Result: %d\n", pop());

    return 0;
}
