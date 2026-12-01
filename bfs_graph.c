#include <stdio.h>

#define SIZE 20

void main()
{
    int graph[SIZE][SIZE];
    int queue[SIZE], visited[SIZE] = {0};
    int n, start, front = 0, rear = -1;
    int i, j, current;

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
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    if(start < 0 || start >= n)
    {
        printf("Invalid starting vertex.");
        return;
    }

    queue[++rear] = start;
    visited[start] = 1;

    printf("\nBFS Traversal: ");

    while(front <= rear)
    {
        current = queue[front++];

        printf("%d ", current);

        for(i = 0; i < n; i++)
        {
            if(graph[current][i] != 0 && !visited[i])
            {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }

    printf("\n");
}
