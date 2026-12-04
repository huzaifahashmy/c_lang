// 8a. Linear Search using array
#include <stdio.h>

int main()
{
    int a[] = {10, 25, 3, 47, 8, 19};
    int n = 6;
    int key, i, found = 0;

    printf("Array: ");
    for (i = 0; i < n; i++)
        printf("%d  ", a[i]);

    printf("\nEnter element to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            printf("Element found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("Element not found\n");

    return 0;
}
