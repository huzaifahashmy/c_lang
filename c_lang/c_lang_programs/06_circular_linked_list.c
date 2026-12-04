// 6. Circular Linked List (Insertion, Deletion, Search)
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node* next; };
struct Node* head = NULL;

struct Node* newNode(int v) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = v; n->next = NULL;
    return n;
}

struct Node* lastNode() {           // node whose next points back to head
    struct Node* t = head;
    while (t->next != head) t = t->next;
    return t;
}

void insertBegin(int v) {
    struct Node* n = newNode(v);
    if (!head) { n->next = n; head = n; return; }
    struct Node* last = lastNode();
    n->next = head;
    last->next = n;
    head = n;
}

void insertEnd(int v) {
    struct Node* n = newNode(v);
    if (!head) { n->next = n; head = n; return; }
    struct Node* last = lastNode();
    last->next = n;
    n->next = head;
}

void insertAtPos(int v, int pos) {
    if (pos < 1 || (!head && pos > 1)) { printf("Invalid position\n"); return; }
    if (pos == 1) { insertBegin(v); return; }
    struct Node* t = head;
    for (int i = 1; i < pos - 1; i++) {
        t = t->next;
        if (t == head) { printf("Invalid position\n"); return; }
    }
    struct Node* n = newNode(v);
    n->next = t->next;
    t->next = n;
}

void deleteBegin() {
    if (!head) { printf("List is empty\n"); return; }
    struct Node* t = head;
    printf("%d deleted\n", t->data);
    if (head->next == head) { head = NULL; free(t); return; }
    struct Node* last = lastNode();
    head = head->next;
    last->next = head;
    free(t);
}

void deleteEnd() {
    if (!head) { printf("List is empty\n"); return; }
    if (head->next == head) {
        printf("%d deleted\n", head->data);
        free(head); head = NULL; return;
    }
    struct Node* t = head;
    while (t->next->next != head) t = t->next;
    struct Node* del = t->next;
    printf("%d deleted\n", del->data);
    t->next = head;
    free(del);
}

void deleteValue(int v) {
    if (!head) { printf("List is empty\n"); return; }
    if (head->data == v) { deleteBegin(); return; }
    struct Node *prev = head, *cur = head->next;
    while (cur != head && cur->data != v) { prev = cur; cur = cur->next; }
    if (cur == head) { printf("%d not found\n", v); return; }
    prev->next = cur->next;
    free(cur);
    printf("%d deleted\n", v);
}

void search(int v) {
    if (!head) { printf("List is empty\n"); return; }
    struct Node* t = head;
    int pos = 1;
    do {
        if (t->data == v) { printf("%d found at position %d\n", v, pos); return; }
        t = t->next; pos++;
    } while (t != head);
    printf("%d not found\n", v);
}

void display() {
    if (!head) { printf("List is empty\n"); return; }
    struct Node* t = head;
    do { printf("%d -> ", t->data); t = t->next; } while (t != head);
    printf("(back to head %d)\n", head->data);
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
