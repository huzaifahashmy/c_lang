// 3d. Balanced Parentheses check using stack
#include <stdio.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) { if (top < MAX - 1) stack[++top] = c; }
char pop() { return top == -1 ? '\0' : stack[top--]; }

int isPair(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

int main() {
    char exp[MAX];
    int balanced = 1;
    printf("Enter expression: ");
    fgets(exp, MAX, stdin);

    for (int i = 0; exp[i]; i++) {
        char c = exp[i];
        if (c == '(' || c == '[' || c == '{') push(c);
        else if (c == ')' || c == ']' || c == '}') {
            if (top == -1 || !isPair(pop(), c)) { balanced = 0; break; }
        }
    }
    if (top != -1) balanced = 0;   // some brackets were never closed

    if (balanced) printf("Balanced\n");
    else printf("Not Balanced\n");
    return 0;
}
