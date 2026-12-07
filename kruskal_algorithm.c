#include <stdio.h>

struct edge
{
    int u, v, weight;
};

struct edge e[100], temp;

int parent[50];

int find(int x)
{
    while(parent[x] != x)
        x = parent[x];

    return x;
}

void main()
{
    int n, m, i, j;
    int u, v, total = 0, count = 0;

    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &m);

    if(n < 1 || n > 50 || m < 0 || m > 100)
    {
        printf("Invalid graph size.");
        return;
    }

    for(i = 0; i < n; i++)
        parent[i] = i;

    for(i = 0; i < m; i++)
    {
        printf("Enter edge (u v weight): ");
        scanf("%d%d%d", &e[i].u, &e[i].v, &e[i].weight);

        if(e[i].u < 0 || e[i].u >= n ||
           e[i].v < 0 || e[i].v >= n ||
           e[i].u == e[i].v)
        {
            printf("Invalid edge.");
            return;
        }
    }

    for(i = 0; i < m - 1; i++)
    {
        for(j = 0; j < m - i - 1; j++)
        {
            if(e[j].weight > e[j + 1].weight)
            {
                temp = e[j];
                e[j] = e[j + 1];
                e[j + 1] = temp;
            }
        }
    }

    printf("\nMinimum Spanning Tree:\n");

    for(i = 0; i < m && count < n - 1; i++)
    {
        u = find(e[i].u);
        v = find(e[i].v);

        if(u != v)
        {
            parent[u] = v;
            total += e[i].weight;
            count++;

            printf("%d -- %d : %d\n",
                   e[i].u, e[i].v, e[i].weight);
        }
    }

    if(count != n - 1)
        printf("Graph is disconnected.");
    else
        printf("Total MST weight = %d", total);
}
