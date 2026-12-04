// 7a. Stack using singly linked list
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node* next; };
struct Node* top = NULL;

void push(int x) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = x;
    n->next = top;   // new node sits on top
    top = n;
    printf("%d pushed\n", x);
}

void pop() {
    if (!top) { printf("Stack Underflow\n"); return; }
    struct Node* t = top;
    top = top->next;
    printf("%d popped\n", t->data);
    free(t);
}

void peek() {
    if (!top) printf("Stack is empty\n");
    else printf("Top element: %d\n", top->data);
}

void display() {
    if (!top) { printf("Stack is empty\n"); return; }
    printf("Stack (top to bottom): ");
    for (struct Node* t = top; t; t = t->next) printf("%d ", t->data);
    printf("\n");
}

int main() {
    int ch, x;
    while (1) {
        printf("\n1.Push 2.Pop 3.Peek 4.Display 5.Exit\nEnter choice: ");
        if (scanf("%d", &ch) != 1) break;
        switch (ch) {
            case 1: printf("Enter value: "); scanf("%d", &x); push(x); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
