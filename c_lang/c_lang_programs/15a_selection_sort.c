// 15a. Selection Sort
#include <stdio.h>

void display(int a[], int n)
{
    int i;

    for (i = 0; i < n; i++)
        printf("%d  ", a[i]);

    printf("\n");
}

int main()
{
    int a[] = {64, 25, 12, 22, 11, 90};
    int n = 6;
    int i, j, min, temp;

    printf("Before sorting: ");
    display(a, n);

    for (i = 0; i < n - 1; i++)
    {
        min = i;

        // find the smallest element in the remaining part
        for (j = i + 1; j < n; j++)
        {
            if (a[j] < a[min])
                min = j;
        }

        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    printf("After sorting:  ");
    display(a, n);

    return 0;
}
