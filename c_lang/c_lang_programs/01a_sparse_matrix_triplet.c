// 1a. Check whether a matrix is sparse and display its triplet representation
#include <stdio.h>
#define MAX 10

int main() {
    int a[MAX][MAX], r, c, nonZero = 0;
    printf("Enter rows and columns (max %d each): ", MAX);
    scanf("%d %d", &r, &c);
    if (r < 1 || c < 1 || r > MAX || c > MAX) { printf("Invalid size\n"); return 0; }

    printf("Enter matrix elements:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] != 0) nonZero++;
        }

    int zeros = r * c - nonZero;
    printf("Zero elements: %d, Non-zero elements: %d\n", zeros, nonZero);
    if (zeros > (r * c) / 2) printf("The matrix IS a sparse matrix\n");
    else printf("The matrix is NOT a sparse matrix\n");

    // Triplet: first row holds (rows, cols, count), then (row, col, value) for each non-zero
    printf("\nTriplet Representation:\n");
    printf("Row\tCol\tValue\n");
    printf("%d\t%d\t%d\n", r, c, nonZero);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            if (a[i][j] != 0) printf("%d\t%d\t%d\n", i, j, a[i][j]);
    return 0;
}
