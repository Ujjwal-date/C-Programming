#include <stdio.h>

#define MAX 20

void main()
{
    int p[MAX], dp[MAX][MAX];
    int n, i, j, k, length;
    int cost, minimum;

    printf("Enter number of matrices: ");
    scanf("%d", &n);

    if(n < 1 || n >= MAX)
    {
        printf("Invalid number of matrices.");
        return;
    }

    printf("Enter %d dimensions: ", n + 1);

    for(i = 0; i <= n; i++)
    {
        scanf("%d", &p[i]);

        if(p[i] <= 0)
        {
            printf("Dimensions must be positive.");
            return;
        }
    }

    for(i = 1; i <= n; i++)
        dp[i][i] = 0;

    for(length = 2; length <= n; length++)
    {
        for(i = 1; i <= n - length + 1; i++)
        {
            j = i + length - 1;
            minimum = 2147483647;

            for(k = i; k < j; k++)
            {
                cost = dp[i][k] + dp[k + 1][j]
                     + p[i - 1] * p[k] * p[j];

                if(cost < minimum)
                    minimum = cost;
            }

            dp[i][j] = minimum;
        }
    }

    printf("Minimum multiplication operations = %d",
           dp[1][n]);
}
