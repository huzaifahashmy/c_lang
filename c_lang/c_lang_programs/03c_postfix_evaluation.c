// 3c. Postfix expression evaluation using stack
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#define MAX 100

int stack[MAX], top = -1;

void push(int x) {
    if (top == MAX - 1) { printf("Stack Overflow\n"); exit(1); }
    stack[++top] = x;
}

int pop() {
    if (top == -1) { printf("Invalid postfix expression\n"); exit(1); }
    return stack[top--];
}

int main() {
    char exp[MAX];
    printf("Enter postfix expression, tokens separated by spaces (e.g. 5 3 + 8 2 - *): ");
    fgets(exp, MAX, stdin);

    for (int i = 0; exp[i]; i++) {
        char c = exp[i];
        if (isspace((unsigned char)c)) continue;
        if (isdigit((unsigned char)c)) {                 // read a (multi-digit) number
            int num = 0;
            while (isdigit((unsigned char)exp[i])) num = num * 10 + (exp[i++] - '0');
            i--;
            push(num);
        } else {
            int b = pop(), a = pop();                     // b is the top, a is below it
            switch (c) {
                case '+': push(a + b); break;
                case '-': push(a - b); break;
                case '*': push(a * b); break;
                case '/':
                    if (b == 0) { printf("Division by zero\n"); return 1; }
                    push(a / b); break;
                case '%':
                    if (b == 0) { printf("Division by zero\n"); return 1; }
                    push(a % b); break;
                case '^': {
                    int r = 1;
                    for (int j = 0; j < b; j++) r *= a;
                    push(r); break;
                }
                default: printf("Invalid operator '%c'\n", c); return 1;
            }
        }
    }

    int result = pop();
    if (top != -1) { printf("Invalid postfix expression\n"); return 1; }
    printf("Result: %d\n", result);
    return 0;
}
