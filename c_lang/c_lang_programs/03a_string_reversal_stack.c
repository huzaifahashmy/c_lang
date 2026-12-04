// 3a. String reversal using stack
#include <stdio.h>
#include <string.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) { if (top < MAX - 1) stack[++top] = c; }
char pop() { return top == -1 ? '\0' : stack[top--]; }

int main() {
    char str[MAX];
    printf("Enter a string: ");
    fgets(str, MAX, stdin);
    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; str[i]; i++) push(str[i]);     // push every character
    for (int i = 0; top != -1; i++) str[i] = pop(); // pop back in reverse order

    printf("Reversed string: %s\n", str);
    return 0;
}
