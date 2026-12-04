// 7b. Queue using singly linked list
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node* next; };
struct Node *front = NULL, *rear = NULL;

void enqueue(int x) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = x; n->next = NULL;
    if (!rear) front = rear = n;      // first element
    else { rear->next = n; rear = n; }
    printf("%d enqueued\n", x);
}

void dequeue() {
    if (!front) { printf("Queue Underflow\n"); return; }
    struct Node* t = front;
    front = front->next;
    if (!front) rear = NULL;          // queue became empty
    printf("%d dequeued\n", t->data);
    free(t);
}

void peek() {
    if (!front) printf("Queue is empty\n");
    else printf("Front element: %d\n", front->data);
}

void display() {
    if (!front) { printf("Queue is empty\n"); return; }
    printf("Queue (front to rear): ");
    for (struct Node* t = front; t; t = t->next) printf("%d ", t->data);
    printf("\n");
}

int main() {
    int ch, x;
    while (1) {
        printf("\n1.Enqueue 2.Dequeue 3.Peek 4.Display 5.Exit\nEnter choice: ");
        if (scanf("%d", &ch) != 1) break;
        switch (ch) {
            case 1: printf("Enter value: "); scanf("%d", &x); enqueue(x); break;
            case 2: dequeue(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
