#include <stdio.h>

#define SIZE 10

int maze[SIZE][SIZE];
int path[SIZE][SIZE];
int n;

int solve(int x, int y)
{
    if(x == n - 1 && y == n - 1)
    {
        path[x][y] = 1;
        return 1;
    }

    if(x < 0 || y < 0 || x >= n || y >= n)
        return 0;

    if(maze[x][y] == 1 || path[x][y] == 1)
        return 0;

    path[x][y] = 1;

    if(solve(x + 1, y))
        return 1;

    if(solve(x, y + 1))
        return 1;

    if(solve(x - 1, y))
        return 1;

    if(solve(x, y - 1))
        return 1;

    path[x][y] = 0;

    return 0;
}

void main()
{
    int i, j;

    printf("Enter maze size (maximum 10): ");
    scanf("%d", &n);

    if(n < 1 || n > SIZE)
    {
        printf("Invalid maze size.");
        return;
    }

    printf("Enter maze (0 = path, 1 = wall):\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &maze[i][j]);

            if(maze[i][j] != 0 && maze[i][j] != 1)
            {
                printf("Invalid maze value.");
                return;
            }

            path[i][j] = 0;
        }
    }

    if(maze[0][0] == 1 || maze[n - 1][n - 1] == 1)
    {
        printf("Start or destination is blocked.");
        return;
    }

    if(solve(0, 0))
    {
        printf("\nSolved Maze Path:\n");

        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
                printf("%d ", path[i][j]);

            printf("\n");
        }
    }
    else
        printf("No path exists.");
}
