#include <stdio.h>

#define MAX 50
#define INF 999999

struct edge
{
    int u, v, w;
};

void main()
{
    struct edge e[200];
    int dist[MAX];
    int n, m, i, j;
    int u, v, w, negative = 0;

    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &m);

    if(n < 1 || n > MAX || m < 0 || m > 200)
    {
        printf("Invalid graph size.");
        return;
    }

    for(i = 0; i < m; i++)
    {
        printf("Enter source, destination and weight: ");
        scanf("%d%d%d", &u, &v, &w);

        if(u < 0 || u >= n || v < 0 || v >= n)
        {
            printf("Invalid vertex.");
            return;
        }

        e[i].u = u;
        e[i].v = v;
        e[i].w = w;
    }

    for(i = 0; i < n; i++)
        dist[i] = INF;

    dist[0] = 0;

    for(i = 1; i < n; i++)
    {
        for(j = 0; j < m; j++)
        {
            u = e[j].u;
            v = e[j].v;
            w = e[j].w;

            if(dist[u] != INF && dist[u] + w < dist[v])
                dist[v] = dist[u] + w;
        }
    }

    for(i = 0; i < m; i++)
    {
        u = e[i].u;
        v = e[i].v;
        w = e[i].w;

        if(dist[u] != INF && dist[u] + w < dist[v])
            negative = 1;
    }

    if(negative)
    {
        printf("Negative weight cycle detected.");
        return;
    }

    printf("\nShortest distances from vertex 0:\n");

    for(i = 0; i < n; i++)
    {
        if(dist[i] == INF)
            printf("%d : Unreachable\n", i);
        else
            printf("%d : %d\n", i, dist[i]);
    }
}
