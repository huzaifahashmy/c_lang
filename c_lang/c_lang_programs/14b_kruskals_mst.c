// 14b. Minimum Cost Spanning Tree - Kruskal's Algorithm
#include <stdio.h>

#define V 5
#define E 7

// each edge is {u, v, cost}
int edges[E][3] = {
    {0, 3, 6},
    {1, 2, 3},
    {2, 4, 7},
    {0, 1, 2},
    {3, 4, 9},
    {1, 4, 5},
    {1, 3, 8}
};

int parent[V];

int find(int i)
{
    while (parent[i] != i)
        i = parent[i];

    return i;
}

int main()
{
    int i, j, k, temp;
    int u, v, a, b;
    int count = 0, total = 0;

    // sort edges by cost (bubble sort)
    for (i = 0; i < E - 1; i++)
    {
        for (j = 0; j < E - 1 - i; j++)
        {
            if (edges[j][2] > edges[j + 1][2])
            {
                for (k = 0; k < 3; k++)
                {
                    temp = edges[j][k];
                    edges[j][k] = edges[j + 1][k];
                    edges[j + 1][k] = temp;
                }
            }
        }
    }

    for (i = 0; i < V; i++)
        parent[i] = i;

    printf("Edge     Cost\n");

    for (i = 0; i < E && count < V - 1; i++)
    {
        u = edges[i][0];
        v = edges[i][1];

        a = find(u);
        b = find(v);

        // take the edge only if it does not make a cycle
        if (a != b)
        {
            printf("%d - %d    %d\n", u, v, edges[i][2]);

            total = total + edges[i][2];
            parent[a] = b;
            count++;
        }
    }

    printf("Minimum cost = %d\n", total);

    return 0;
}
