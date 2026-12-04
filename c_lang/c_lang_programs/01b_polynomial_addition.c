// 1b. Addition of two polynomials
#include <stdio.h>

int main()
{
    int p1[10], p2[10], result[10];
    int n, i;

    printf("Enter degree of polynomial: ");
    scanf("%d", &n);

    printf("Enter coefficients of first polynomial (highest power first):\n");
    for (i = 0; i <= n; i++)
        scanf("%d", &p1[i]);

    printf("Enter coefficients of second polynomial (highest power first):\n");
    for (i = 0; i <= n; i++)
        scanf("%d", &p2[i]);

    // Add polynomials
    for (i = 0; i <= n; i++)
        result[i] = p1[i] + p2[i];

    printf("Result: ");

    for (i = 0; i <= n; i++)
    {
        printf("%dx^%d", result[i], n - i);

        if (i < n)
            printf(" + ");
    }

    printf("\n");

    return 0;
}
