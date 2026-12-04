// 1b. Addition of two polynomials using arrays
#include <stdio.h>
#define MAX 20

struct Term { int coef, exp; };

int readPoly(struct Term p[]) {
    int n;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    if (n < 0 || n > MAX) n = 0;
    printf("Enter coefficient and exponent of each term (in descending order of exponent):\n");
    for (int i = 0; i < n; i++) scanf("%d %d", &p[i].coef, &p[i].exp);
    return n;
}

void display(struct Term p[], int n) {
    if (n == 0) { printf("0\n"); return; }
    for (int i = 0; i < n; i++) {
        int c = p[i].coef;
        if (i > 0) printf("%s", c < 0 ? " - " : " + ");
        else if (c < 0) printf("-");
        if (c < 0) c = -c;
        if (p[i].exp == 0) printf("%d", c);
        else printf("%dx^%d", c, p[i].exp);
    }
    printf("\n");
}

int addPoly(struct Term a[], int n1, struct Term b[], int n2, struct Term res[]) {
    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2) {
        if (a[i].exp == b[j].exp) {
            int sum = a[i].coef + b[j].coef;
            if (sum != 0) { res[k].coef = sum; res[k].exp = a[i].exp; k++; }
            i++; j++;
        } else if (a[i].exp > b[j].exp) res[k++] = a[i++];
        else res[k++] = b[j++];
    }
    while (i < n1) res[k++] = a[i++];
    while (j < n2) res[k++] = b[j++];
    return k;
}

int main() {
    struct Term p1[MAX], p2[MAX], sum[2 * MAX];
    printf("First polynomial\n");
    int n1 = readPoly(p1);
    printf("Second polynomial\n");
    int n2 = readPoly(p2);

    int n3 = addPoly(p1, n1, p2, n2, sum);
    printf("\nP1  = "); display(p1, n1);
    printf("P2  = "); display(p2, n2);
    printf("Sum = "); display(sum, n3);
    return 0;
}
