// 9. Hash Table using Linear Probing & Search
#include <stdio.h>
#define SIZE 10

int h[SIZE];

void insert(int key) {
    int idx = key % SIZE;
    for (int i = 0; i < SIZE; i++) {
        int pos = (idx + i) % SIZE;
        if (h[pos] == -1) { h[pos] = key; return; }
    }
    printf("Table Full\n");
}

void search(int key) {
    int idx = key % SIZE;
    for (int i = 0; i < SIZE; i++) {
        int pos = (idx + i) % SIZE;
        if (h[pos] == key) { printf("Found at index %d\n", pos); return; }
        if (h[pos] == -1) break;
    }
    printf("Not Found\n");
}

int main() {
    int n, key, s;
    for (int i = 0; i < SIZE; i++) h[i] = -1;
    printf("Enter no. of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) { scanf("%d", &key); insert(key); }
    printf("Hash Table: ");
    for (int i = 0; i < SIZE; i++) printf("%d ", h[i]);
    printf("\nEnter key to search: ");
    scanf("%d", &s);
    search(s);
    return 0;
}
