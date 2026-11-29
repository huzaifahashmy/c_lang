// 13. Graph Traversals (DFS & BFS) using adjacency matrix
#include <stdio.h>

int adj[10][10], vis[10], n;

void dfs(int v) {
    vis[v] = 1;
    printf("%d ", v);
    for (int i = 0; i < n; i++)
        if (adj[v][i] && !vis[i]) dfs(i);
}

void bfs(int start) {
    int q[10], f = 0, r = 0;
    for (int i = 0; i < n; i++) vis[i] = 0;
    vis[start] = 1;
    q[r++] = start;
    while (f < r) {
        int v = q[f++];
        printf("%d ", v);
        for (int i = 0; i < n; i++) {
            if (adj[v][i] && !vis[i]) { vis[i] = 1; q[r++] = i; }
        }
    }
}

int main() {
    int s;
    printf("Enter vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &adj[i][j]);
    printf("Enter start vertex: "); scanf("%d", &s);

    printf("DFS: "); dfs(s);
    printf("\nBFS: "); bfs(s);
    printf("\n");
    return 0;
}
