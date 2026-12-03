#include <stdio.h>

#define SIZE 10
#define INF 9999

void main()
{
    int a[SIZE][SIZE];
    int n, i, j, k;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if(n < 1 || n > SIZE)
    {
        printf("Invalid number of vertices.");
        return;
    }

    printf("Enter adjacency matrix (9999 for no edge):\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    }

    for(k = 0; k < n; k++)
    {
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(a[i][k] != INF && a[k][j] != INF &&
                   a[i][k] + a[k][j] < a[i][j])
                {
                    a[i][j] = a[i][k] + a[k][j];
                }
            }
        }
    }

    printf("\nShortest Distance Matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(a[i][j] == INF)
                printf("INF ");
            else
                printf("%4d", a[i][j]);
        }

        printf("\n");
    }
}
