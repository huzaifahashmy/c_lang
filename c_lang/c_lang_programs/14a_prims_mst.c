// 14a. Minimum Cost Spanning Tree - Prim's Algorithm
#include <stdio.h>
#define INF 999

int main() {
    int n, cost[10][10], vis[10] = {0}, min, u = 0, v = 0, total = 0;
    printf("Enter vertices: "); scanf("%d", &n);
    printf("Enter cost matrix (999 for no edge):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &cost[i][j]);

    vis[0] = 1;
    for (int e = 1; e < n; e++) {
        min = INF;
        for (int i = 0; i < n; i++)
            if (vis[i])
                for (int j = 0; j < n; j++)
                    if (!vis[j] && cost[i][j] < min) { min = cost[i][j]; u = i; v = j; }
        vis[v] = 1;
        total += min;
        printf("Edge %d-%d : %d\n", u, v, min);
    }
    printf("Minimum Cost = %d\n", total);
    return 0;
}
