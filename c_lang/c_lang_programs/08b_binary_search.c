// 8b. Binary Search using array
#include <stdio.h>
#define MAX 100

int binarySearch(int a[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == key) return mid;
        if (a[mid] < key) low = mid + 1;   // search right half
        else high = mid - 1;               // search left half
    }
    return -1;
}

int main() {
    int a[MAX], n, key;
    printf("Enter no. of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter elements in ascending order: ");
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 1; i < n; i++)
        if (a[i] < a[i - 1]) { printf("Array is not sorted; binary search needs sorted input\n"); return 0; }
    printf("Enter key to search: ");
    scanf("%d", &key);

    int idx = binarySearch(a, n, key);
    if (idx == -1) printf("%d not found\n", key);
    else printf("%d found at index %d (position %d)\n", key, idx, idx + 1);
    return 0;
}
