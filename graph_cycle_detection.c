#include <stdio.h>

int parent[50];

int find(int x)
{
    if(parent[x] != x)
        parent[x] = find(parent[x]);

    return parent[x];
}

void main()
{
    int n, e, i, u, v;
    int cycle = 0;

    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &e);

    if(n < 1 || n > 50 || e < 0)
    {
        printf("Invalid graph size.");
        return;
    }

    for(i = 0; i < n; i++)
        parent[i] = i;

    for(i = 0; i < e; i++)
    {
        printf("Enter edge (u v): ");
        scanf("%d%d", &u, &v);

        if(u < 0 || u >= n || v < 0 || v >= n)
        {
            printf("Invalid vertex.");
            return;
        }

        if(find(u) == find(v))
            cycle = 1;
        else
            parent[find(u)] = find(v);
    }

    if(cycle)
        printf("Cycle detected in graph.");
    else
        printf("No cycle detected.");
}
