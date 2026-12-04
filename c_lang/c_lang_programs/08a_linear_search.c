// 8a. Linear Search using array
#include <stdio.h>
#define MAX 100

int linearSearch(int a[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (a[i] == key) return i;
    return -1;
}

int main() {
    int a[MAX], n, key;
    printf("Enter no. of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter key to search: ");
    scanf("%d", &key);

    int idx = linearSearch(a, n, key);
    if (idx == -1) printf("%d not found\n", key);
    else printf("%d found at index %d (position %d)\n", key, idx, idx + 1);
    return 0;
}
