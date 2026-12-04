// 5. Doubly Linked List (Insertion, Deletion, Search)
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *prev, *next; };
struct Node* head = NULL;

struct Node* newNode(int v) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = v; n->prev = n->next = NULL;
    return n;
}

void insertBegin(int v) {
    struct Node* n = newNode(v);
    n->next = head;
    if (head) head->prev = n;
    head = n;
}

void insertEnd(int v) {
    struct Node* n = newNode(v);
    if (!head) { head = n; return; }
    struct Node* t = head;
    while (t->next) t = t->next;
    t->next = n;
    n->prev = t;
}

void insertAtPos(int v, int pos) {
    if (pos < 1) { printf("Invalid position\n"); return; }
    if (pos == 1) { insertBegin(v); return; }
    struct Node* t = head;
    for (int i = 1; t && i < pos - 1; i++) t = t->next;
    if (!t) { printf("Invalid position\n"); return; }
    struct Node* n = newNode(v);
    n->next = t->next;
    n->prev = t;
    if (t->next) t->next->prev = n;
    t->next = n;
}

void deleteBegin() {
    if (!head) { printf("List is empty\n"); return; }
    struct Node* t = head;
    head = head->next;
    if (head) head->prev = NULL;
    printf("%d deleted\n", t->data);
    free(t);
}

void deleteEnd() {
    if (!head) { printf("List is empty\n"); return; }
    struct Node* t = head;
    while (t->next) t = t->next;
    if (t->prev) t->prev->next = NULL;
    else head = NULL;
    printf("%d deleted\n", t->data);
    free(t);
}

void deleteValue(int v) {
    struct Node* t = head;
    while (t && t->data != v) t = t->next;
    if (!t) { printf("%d not found\n", v); return; }
    if (t->prev) t->prev->next = t->next;
    else head = t->next;
    if (t->next) t->next->prev = t->prev;
    free(t);
    printf("%d deleted\n", v);
}

void search(int v) {
    int pos = 1;
    for (struct Node* t = head; t; t = t->next, pos++)
        if (t->data == v) { printf("%d found at position %d\n", v, pos); return; }
    printf("%d not found\n", v);
}

void display() {
    if (!head) { printf("List is empty\n"); return; }
    struct Node* t = head;
    printf("Forward : NULL <-> ");
    while (1) {
        printf("%d <-> ", t->data);
        if (!t->next) break;
        t = t->next;
    }
    printf("NULL\nBackward: NULL <-> ");
    for (; t; t = t->prev) printf("%d <-> ", t->data);
    printf("NULL\n");
}

int main() {
    int ch, v, pos;
    while (1) {
        printf("\n1.Insert at beginning 2.Insert at end 3.Insert at position\n"
               "4.Delete from beginning 5.Delete from end 6.Delete by value\n"
               "7.Search 8.Display 9.Exit\nEnter choice: ");
        if (scanf("%d", &ch) != 1) break;
        switch (ch) {
            case 1: printf("Enter value: "); scanf("%d", &v); insertBegin(v); break;
            case 2: printf("Enter value: "); scanf("%d", &v); insertEnd(v); break;
            case 3: printf("Enter value and position: "); scanf("%d %d", &v, &pos); insertAtPos(v, pos); break;
            case 4: deleteBegin(); break;
            case 5: deleteEnd(); break;
            case 6: printf("Enter value to delete: "); scanf("%d", &v); deleteValue(v); break;
            case 7: printf("Enter value to search: "); scanf("%d", &v); search(v); break;
            case 8: display(); break;
            case 9: return 0;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
