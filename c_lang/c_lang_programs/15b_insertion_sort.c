// 15b. Insertion Sort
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
    int i, j, key;

    printf("Before sorting: ");
    display(a, n);

    for (i = 1; i < n; i++)
    {
        key = a[i];
        j = i - 1;

        // shift bigger elements one place to the right
        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = key;
    }

    printf("After sorting:  ");
    display(a, n);

    return 0;
}
