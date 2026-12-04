// 15c. Merge Sort
#include <stdio.h>

void display(int a[], int n)
{
    int i;

    for (i = 0; i < n; i++)
        printf("%d  ", a[i]);

    printf("\n");
}

void merge(int a[], int low, int mid, int high)
{
    int temp[50];
    int i = low, j = mid + 1, k = 0;

    // pick the smaller element from the two halves
    while (i <= mid && j <= high)
    {
        if (a[i] <= a[j])
        {
            temp[k] = a[i];
            i++;
        }
        else
        {
            temp[k] = a[j];
            j++;
        }
        k++;
    }

    // copy remaining elements of left half
    while (i <= mid)
    {
        temp[k] = a[i];
        i++;
        k++;
    }

    // copy remaining elements of right half
    while (j <= high)
    {
        temp[k] = a[j];
        j++;
        k++;
    }

    // copy back to the original array
    k = 0;
    for (i = low; i <= high; i++)
    {
        a[i] = temp[k];
        k++;
    }
}

void mergeSort(int a[], int low, int high)
{
    int mid;

    if (low < high)
    {
        mid = (low + high) / 2;

        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);

        merge(a, low, mid, high);
    }
}

int main()
{
    int a[] = {64, 25, 12, 22, 11, 90};
    int n = 6;

    printf("Before sorting: ");
    display(a, n);

    mergeSort(a, 0, n - 1);

    printf("After sorting:  ");
    display(a, n);

    return 0;
}
