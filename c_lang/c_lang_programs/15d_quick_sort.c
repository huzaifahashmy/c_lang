// 15d. Quick Sort
#include <stdio.h>

void quickSort(int a[], int low, int high) {
    if (low < high) {
        int pivot = a[high], i = low - 1, t;
        for (int j = low; j < high; j++) {
            if (a[j] < pivot) { i++; t = a[i]; a[i] = a[j]; a[j] = t; }
        }
        t = a[i + 1]; a[i + 1] = a[high]; a[high] = t;
        int pi = i + 1;
        quickSort(a, low, pi - 1);
        quickSort(a, pi + 1, high);
    }
}

int main() {
    int a[] = {34, 12, 5, 67, 23}, n = 5;
    quickSort(a, 0, n - 1);
    printf("Sorted: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
