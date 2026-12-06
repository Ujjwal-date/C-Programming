#include <stdio.h>

int board[10][10];
int n, solutions = 0;

int safe(int row, int col)
{
    int i, j;

    for(i = 0; i < row; i++)
        if(board[i][col])
            return 0;

    for(i = row - 1, j = col - 1;
        i >= 0 && j >= 0; i--, j--)
        if(board[i][j])
            return 0;

    for(i = row - 1, j = col + 1;
        i >= 0 && j < n; i--, j++)
        if(board[i][j])
            return 0;

    return 1;
}

void solve(int row)
{
    int col, i, j;

    if(row == n)
    {
        solutions++;

        printf("\nSolution %d:\n", solutions);

        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
                printf("%d ", board[i][j]);

            printf("\n");
        }

        return;
    }

    for(col = 0; col < n; col++)
    {
        if(safe(row, col))
        {
            board[row][col] = 1;

            solve(row + 1);

            board[row][col] = 0;
        }
    }
}

void main()
{
    int i, j;

    printf("Enter number of queens (1-10): ");
    scanf("%d", &n);

    if(n < 1 || n > 10)
    {
        printf("Invalid board size.");
        return;
    }

    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            board[i][j] = 0;

    solve(0);

    if(solutions == 0)
        printf("No solution exists.");
    else
        printf("\nTotal solutions = %d", solutions);
}
