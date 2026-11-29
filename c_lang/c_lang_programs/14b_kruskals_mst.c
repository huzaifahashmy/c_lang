// 14b. Minimum Cost Spanning Tree - Kruskal's Algorithm
// Vertices are numbered 1..n. Enter 999 for no edge (including the diagonal).
#include <stdio.h>
#define INF 999

int parent[10];
int find(int i) { while (parent[i]) i = parent[i]; return i; }

int main() {
    int n, cost[10][10], min, a = 0, b = 0, u = 0, v = 0, total = 0;
    printf("Enter vertices: "); scanf("%d", &n);
    printf("Enter cost matrix (999 for no edge):\n");
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++) {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0) cost[i][j] = INF;   // treat 0 as no edge too
        }

    for (int e = 1; e < n; ) {
        min = INF;
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                if (cost[i][j] < min) { min = cost[i][j]; a = u = i; b = v = j; }
        if (min == INF) break;                         // graph not connected
        u = find(u); v = find(v);
        if (u != v) {
            printf("Edge %d-%d : %d\n", a, b, min);
            total += min;
            parent[v] = u;
            e++;
        }
        cost[a][b] = cost[b][a] = INF;
    }
    printf("Minimum Cost = %d\n", total);
    return 0;
}
