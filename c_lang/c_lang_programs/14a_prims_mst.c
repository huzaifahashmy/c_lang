// 14a. Minimum Cost Spanning Tree - Prim's Algorithm
#include <stdio.h>

#define N 5
#define INF 9999

// 0 means there is no edge
int cost[N][N] = {
    {0, 2, 0, 6, 0},
    {2, 0, 3, 8, 5},
    {0, 3, 0, 0, 7},
    {6, 8, 0, 0, 9},
    {0, 5, 7, 9, 0}
};

int main()
{
    int selected[N] = {0};
    int edges = 0, total = 0;
    int i, j, min, x, y;

    selected[0] = 1; // start from vertex 0

    printf("Edge     Cost\n");

    while (edges < N - 1)
    {
        min = INF;
        x = 0;
        y = 0;

        // find the cheapest edge from a selected vertex to an unselected vertex
        for (i = 0; i < N; i++)
        {
            if (selected[i] == 1)
            {
                for (j = 0; j < N; j++)
                {
                    if (selected[j] == 0 && cost[i][j] != 0 && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        x = i;
                        y = j;
                    }
                }
            }
        }

        printf("%d - %d    %d\n", x, y, min);

        total = total + min;
        selected[y] = 1;
        edges++;
    }

    printf("Minimum cost = %d\n", total);

    return 0;
}
