// 3b. Infix to Postfix conversion using stack
#include <stdio.h>
#include <ctype.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) { stack[++top] = c; }
char pop() { return stack[top--]; }
char peek() { return stack[top]; }

int prec(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/' || c == '%') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;  // '('
}

int main() {
    char infix[MAX], postfix[MAX];
    int k = 0;
    printf("Enter infix expression (e.g. a+b*(c^d-e)): ");
    fgets(infix, MAX, stdin);

    for (int i = 0; infix[i]; i++) {
        char c = infix[i];
        if (isspace((unsigned char)c)) continue;
        if (isalnum((unsigned char)c)) postfix[k++] = c;          // operand goes straight to output
        else if (c == '(') push(c);
        else if (c == ')') {
            while (top != -1 && peek() != '(') postfix[k++] = pop();
            if (top != -1) pop();                                  // discard '('
        } else {
            // pop operators of higher/equal precedence ('^' is right-associative)
            while (top != -1 && prec(peek()) >= prec(c) && !(c == '^' && peek() == '^'))
                postfix[k++] = pop();
            push(c);
        }
    }
    while (top != -1) {
        char t = pop();
        if (t != '(') postfix[k++] = t;
    }
    postfix[k] = '\0';

    printf("Postfix expression: %s\n", postfix);
    return 0;
}
