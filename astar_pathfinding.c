#include <stdio.h>
#include <stdlib.h>

#define SIZE 10
#define INF 9999

int grid[SIZE][SIZE];
int cost[SIZE][SIZE];
int visited[SIZE][SIZE];
int parentX[SIZE][SIZE];
int parentY[SIZE][SIZE];

int heuristic(int x, int y, int gx, int gy)
{
    return abs(gx - x) + abs(gy - y);
}

void main()
{
    int sx, sy, gx, gy;
    int x, y, nx, ny;
    int best, fx, fy;
    int i, j, found = 0;
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
    int pathX[100], pathY[100], count = 0;

    printf("Enter start coordinates (row col): ");
    scanf("%d%d", &sx, &sy);

    printf("Enter goal coordinates (row col): ");
    scanf("%d%d", &gx, &gy);

    if(sx < 0 || sx >= SIZE || sy < 0 || sy >= SIZE ||
       gx < 0 || gx >= SIZE || gy < 0 || gy >= SIZE)
    {
        printf("Invalid coordinates.");
        return;
    }

    printf("Enter grid (0 = free, 1 = obstacle):\n");

    for(i = 0; i < SIZE; i++)
    {
        for(j = 0; j < SIZE; j++)
        {
            scanf("%d", &grid[i][j]);

            if(grid[i][j] != 0 && grid[i][j] != 1)
            {
                printf("Invalid grid value.");
                return;
            }

            cost[i][j] = INF;
            visited[i][j] = 0;
            parentX[i][j] = -1;
            parentY[i][j] = -1;
        }
    }

    if(grid[sx][sy] == 1 || grid[gx][gy] == 1)
    {
        printf("Start or goal is blocked.");
        return;
    }

    cost[sx][sy] = 0;

    while(1)
    {
        best = INF;
        fx = -1;
        fy = -1;

        for(i = 0; i < SIZE; i++)
        {
            for(j = 0; j < SIZE; j++)
            {
                if(!visited[i][j] && cost[i][j] != INF)
                {
                    int f = cost[i][j] +
                            heuristic(i, j, gx, gy);

                    if(f < best)
                    {
                        best = f;
                        fx = i;
                        fy = j;
                    }
                }
            }
        }

        if(fx == -1)
            break;

        if(fx == gx && fy == gy)
        {
            found = 1;
            break;
        }

        visited[fx][fy] = 1;

        for(i = 0; i < 4; i++)
        {
            nx = fx + dx[i];
            ny = fy + dy[i];

            if(nx >= 0 && nx < SIZE &&
               ny >= 0 && ny < SIZE &&
               grid[nx][ny] == 0 &&
               !visited[nx][ny])
            {
                if(cost[fx][fy] + 1 < cost[nx][ny])
                {
                    cost[nx][ny] = cost[fx][fy] + 1;
                    parentX[nx][ny] = fx;
                    parentY[nx][ny] = fy;
                }
            }
        }
    }

    if(!found)
    {
        printf("No path found.");
        return;
    }

    x = gx;
    y = gy;

    while(x != sx || y != sy)
    {
        pathX[count] = x;
        pathY[count] = y;
        count++;

        i = parentX[x][y];
        j = parentY[x][y];

        x = i;
        y = j;
    }

    pathX[count] = sx;
    pathY[count] = sy;
    count++;

    printf("\nRobot path (start to goal):\n");

    for(i = count - 1; i >= 0; i--)
        printf("(%d,%d) ", pathX[i], pathY[i]);

    printf("\nTotal steps = %d", count - 1);
}
