// 8b. Binary Search using array (array must be sorted)
#include <stdio.h>

int main()
{
    int a[] = {3, 8, 10, 19, 25, 47};
    int n = 6;
    int key, i, mid, found = 0;
    int low = 0, high = 5;

    printf("Array: ");
    for (i = 0; i < n; i++)
        printf("%d  ", a[i]);

    printf("\nEnter element to search: ");
    scanf("%d", &key);

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (a[mid] == key)
        {
            printf("Element found at position %d\n", mid + 1);
            found = 1;
            break;
        }
        else if (a[mid] < key)
        {
            low = mid + 1; // search right half
        }
        else
        {
            high = mid - 1; // search left half
        }
    }

    if (found == 0)
        printf("Element not found\n");

    return 0;
}
