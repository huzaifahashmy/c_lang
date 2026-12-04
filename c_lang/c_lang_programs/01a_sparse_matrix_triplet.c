// 1a. Check whether a matrix is sparse and display triplet representation
#include <stdio.h>

int main()
{
    int a[10][10];
    int rows, cols, i, j;
    int count = 0, zeros;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter the matrix elements:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &a[i][j]);

            if (a[i][j] != 0)
                count++;
        }
    }

    zeros = rows * cols - count;

    if (zeros > (rows * cols) / 2)
        printf("The matrix is a sparse matrix\n");
    else
        printf("The matrix is not a sparse matrix\n");

    // first row = rows, cols, number of non-zero elements
    printf("\nTriplet representation:\n");
    printf("Row  Col  Value\n");
    printf("%d    %d    %d\n", rows, cols, count);

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            if (a[i][j] != 0)
                printf("%d    %d    %d\n", i, j, a[i][j]);
        }
    }

    return 0;
}
