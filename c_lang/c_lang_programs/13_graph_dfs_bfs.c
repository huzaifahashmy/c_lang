// 13. Graph Traversals - DFS and BFS (adjacency matrix)
#include <stdio.h>

#define N 5

/*
    Graph:
        0 --- 1
        |     |
        2 --- 3
         \   /
           4
*/
int adj[N][N] = {
    {0, 1, 1, 0, 0},
    {1, 0, 0, 1, 0},
    {1, 0, 0, 1, 1},
    {0, 1, 1, 0, 1},
    {0, 0, 1, 1, 0}
};

int visited[N];

void dfs(int v)
{
    int i;

    printf("%d  ", v);
    visited[v] = 1;

    for (i = 0; i < N; i++)
    {
        if (adj[v][i] == 1 && visited[i] == 0)
            dfs(i);
    }
}

void bfs(int start)
{
    int queue[N];
    int front = 0, rear = 0;
    int i, v;

    for (i = 0; i < N; i++)
        visited[i] = 0;

    queue[rear] = start;
    rear++;
    visited[start] = 1;

    while (front < rear)
    {
        v = queue[front];
        front++;

        printf("%d  ", v);

        for (i = 0; i < N; i++)
        {
            if (adj[v][i] == 1 && visited[i] == 0)
            {
                queue[rear] = i;
                rear++;
                visited[i] = 1;
            }
        }
    }
}

int main()
{
    int i;

    for (i = 0; i < N; i++)
        visited[i] = 0;

    printf("DFS: ");
    dfs(0);

    printf("\nBFS: ");
    bfs(0);

    printf("\n");

    return 0;
}
