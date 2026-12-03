#include <stdio.h>

#define SIZE 10
#define INF 9999

void main()
{
    int graph[SIZE][SIZE];
    int selected[SIZE] = {0};
    int n, i, j, edges = 0;
    int min, x = -1, y = -1;
    int totalCost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if(n < 1 || n > SIZE)
    {
        printf("Invalid number of vertices.");
        return;
    }

    printf("Enter adjacency matrix (0 for no edge):\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);

            if(graph[i][j] < 0)
            {
                printf("Negative weights are not supported.");
                return;
            }
        }
    }

    selected[0] = 1;

    printf("\nMinimum Spanning Tree:\n");

    while(edges < n - 1)
    {
        min = INF;
        x = -1;
        y = -1;

        for(i = 0; i < n; i++)
        {
            if(selected[i])
            {
                for(j = 0; j < n; j++)
                {
                    if(!selected[j] &&
                       graph[i][j] > 0 &&
                       graph[i][j] < min)
                    {
                        min = graph[i][j];
                        x = i;
                        y = j;
                    }
                }
            }
        }

        if(x == -1)
        {
            printf("Graph is disconnected.");
            return;
        }

        printf("%d -- %d : %d\n", x, y, min);

        selected[y] = 1;
        totalCost += min;
        edges++;
    }

    printf("\nMinimum Cost = %d", totalCost);
}
