// 2c. Circular Queue using array
#include <stdio.h>
#define MAX 5

int cq[MAX], front = -1, rear = -1;

void enqueue(int x) {
    if ((rear + 1) % MAX == front) { printf("Circular Queue Overflow\n"); return; }
    if (front == -1) front = 0;
    rear = (rear + 1) % MAX;
    cq[rear] = x;
    printf("%d enqueued\n", x);
}

void dequeue() {
    if (front == -1) { printf("Circular Queue Underflow\n"); return; }
    printf("%d dequeued\n", cq[front]);
    if (front == rear) front = rear = -1;  // last element removed
    else front = (front + 1) % MAX;
}

void display() {
    if (front == -1) { printf("Circular Queue is empty\n"); return; }
    printf("Circular Queue (front to rear): ");
    int i = front;
    while (1) {
        printf("%d ", cq[i]);
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\n(front index = %d, rear index = %d)\n", front, rear);
}

int main() {
    int ch, x;
    while (1) {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\nEnter choice: ");
        if (scanf("%d", &ch) != 1) break;
        switch (ch) {
            case 1: printf("Enter value: "); scanf("%d", &x); enqueue(x); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
