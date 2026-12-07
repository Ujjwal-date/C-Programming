#include <stdio.h>

#define MAX 20

void main()
{
    int graph[MAX][MAX] = {0};
    int color[MAX];
    int queue[MAX];
    int n, e, u, v;
    int i, j, front, rear;
    int possible = 1;

    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &e);

    if(n < 1 || n > MAX || e < 0 || e > 400)
    {
        printf("Invalid graph size.");
        return;
    }

    for(i = 0; i < e; i++)
    {
        printf("Enter edge (u v): ");
        scanf("%d%d", &u, &v);

        if(u < 0 || u >= n || v < 0 || v >= n || u == v)
        {
            printf("Invalid edge.");
            return;
        }

        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    for(i = 0; i < n; i++)
        color[i] = -1;

    for(i = 0; i < n && possible; i++)
    {
        if(color[i] == -1)
        {
            front = rear = 0;

            queue[rear++] = i;
            color[i] = 0;

            while(front < rear && possible)
            {
                u = queue[front++];

                for(j = 0; j < n; j++)
                {
                    if(graph[u][j])
                    {
                        if(color[j] == -1)
                        {
                            color[j] = 1 - color[u];
                            queue[rear++] = j;
                        }
                        else if(color[j] == color[u])
                        {
                            possible = 0;
                            break;
                        }
                    }
                }
            }
        }
    }

    if(possible)
    {
        printf("Graph is bipartite.\n");

        for(i = 0; i < n; i++)
            printf("Vertex %d -> Set %d\n", i, color[i]);
    }
    else
        printf("Graph is not bipartite.");
}
