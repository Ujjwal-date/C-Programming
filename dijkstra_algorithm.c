#include <stdio.h>

#define SIZE 10
#define INF 9999

void main()
{
    int graph[SIZE][SIZE];
    int dist[SIZE], visited[SIZE];
    int n, i, j, source;
    int count, min, u;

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
                printf("Negative weights are not allowed.");
                return;
            }
        }
    }

    printf("Enter source vertex (0 to %d): ", n - 1);
    scanf("%d", &source);

    if(source < 0 || source >= n)
    {
        printf("Invalid source.");
        return;
    }

    for(i = 0; i < n; i++)
    {
        dist[i] = INF;
        visited[i] = 0;
    }

    dist[source] = 0;

    for(count = 0; count < n - 1; count++)
    {
        min = INF;
        u = -1;

        for(i = 0; i < n; i++)
        {
            if(!visited[i] && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }
        }

        if(u == -1)
            break;

        visited[u] = 1;

        for(j = 0; j < n; j++)
        {
            if(!visited[j] &&
               graph[u][j] > 0 &&
               dist[u] + graph[u][j] < dist[j])
            {
                dist[j] = dist[u] + graph[u][j];
            }
        }
    }

    printf("\nShortest distances:\n");

    for(i = 0; i < n; i++)
    {
        if(dist[i] == INF)
            printf("%d -> Unreachable\n", i);
        else
            printf("%d -> %d\n", i, dist[i]);
    }
}
