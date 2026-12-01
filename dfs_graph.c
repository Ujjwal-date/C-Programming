#include <stdio.h>

#define SIZE 20

int graph[SIZE][SIZE];
int visited[SIZE];
int n;

void DFS(int vertex)
{
    int i;

    visited[vertex] = 1;

    printf("%d ", vertex);

    for(i = 0; i < n; i++)
    {
        if(graph[vertex][i] != 0 &&
           visited[i] == 0)
        {
            DFS(i);
        }
    }
}

void main()
{
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if(n < 1 || n > SIZE)
    {
        printf("Invalid graph size.");
        return;
    }

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

        visited[i] = 0;
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    if(start < 0 || start >= n)
    {
        printf("Invalid starting vertex.");
        return;
    }

    printf("\nDFS Traversal: ");

    DFS(start);

    printf("\n");
}
