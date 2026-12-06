#include <stdio.h>

void main()
{
    int graph[20][20] = {0};
    int indegree[20] = {0};
    int queue[20], result[20];
    int n, e, u, v;
    int i, j, front = 0, rear = 0;
    int count = 0;

    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &e);

    if(n < 1 || n > 20 || e < 0 || e > 400)
    {
        printf("Invalid graph size.");
        return;
    }

    for(i = 0; i < e; i++)
    {
        printf("Enter directed edge (u v): ");
        scanf("%d%d", &u, &v);

        if(u < 0 || u >= n || v < 0 || v >= n)
        {
            printf("Invalid vertex.");
            return;
        }

        if(graph[u][v] == 0)
        {
            graph[u][v] = 1;
            indegree[v]++;
        }
    }

    for(i = 0; i < n; i++)
    {
        if(indegree[i] == 0)
            queue[rear++] = i;
    }

    while(front < rear)
    {
        u = queue[front++];
        result[count++] = u;

        for(j = 0; j < n; j++)
        {
            if(graph[u][j])
            {
                indegree[j]--;

                if(indegree[j] == 0)
                    queue[rear++] = j;
            }
        }
    }

    if(count != n)
    {
        printf("Graph contains a cycle.");
        return;
    }

    printf("\nTopological order:\n");

    for(i = 0; i < count; i++)
        printf("%d ", result[i]);
}
