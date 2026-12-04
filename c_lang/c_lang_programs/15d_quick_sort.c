// 15d. Quick Sort
#include <stdio.h>

void display(int a[], int n)
{
    int i;

    for (i = 0; i < n; i++)
        printf("%d  ", a[i]);

    printf("\n");
}

// last element is the pivot
int partition(int a[], int low, int high)
{
    int pivot = a[high];
    int i = low - 1;
    int j, temp;

    for (j = low; j < high; j++)
    {
        if (a[j] < pivot)
        {
            i++;

            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    // put the pivot in its correct place
    temp = a[i + 1];
    a[i + 1] = a[high];
    a[high] = temp;

    return i + 1;
}

void quickSort(int a[], int low, int high)
{
    int p;

    if (low < high)
    {
        p = partition(a, low, high);

        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int main()
{
    int a[] = {64, 25, 12, 22, 11, 90};
    int n = 6;

    printf("Before sorting: ");
    display(a, n);

    quickSort(a, 0, n - 1);

    printf("After sorting:  ");
    display(a, n);

    return 0;
}
