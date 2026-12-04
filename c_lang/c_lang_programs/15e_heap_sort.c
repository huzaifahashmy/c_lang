// 15e. Heap Sort
#include <stdio.h>

void display(int a[], int n)
{
    int i;

    for (i = 0; i < n; i++)
        printf("%d  ", a[i]);

    printf("\n");
}

// make the subtree at index i a max heap
void heapify(int a[], int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int temp;

    if (left < n && a[left] > a[largest])
        largest = left;

    if (right < n && a[right] > a[largest])
        largest = right;

    if (largest != i)
    {
        temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;

        heapify(a, n, largest);
    }
}

void heapSort(int a[], int n)
{
    int i, temp;

    // build max heap
    for (i = n / 2 - 1; i >= 0; i--)
        heapify(a, n, i);

    // move the largest element to the end, one by one
    for (i = n - 1; i > 0; i--)
    {
        temp = a[0];
        a[0] = a[i];
        a[i] = temp;

        heapify(a, i, 0);
    }
}

int main()
{
    int a[] = {64, 25, 12, 22, 11, 90};
    int n = 6;

    printf("Before sorting: ");
    display(a, n);

    heapSort(a, n);

    printf("After sorting:  ");
    display(a, n);

    return 0;
}
