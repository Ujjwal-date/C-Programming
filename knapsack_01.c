#include <stdio.h>

void main()
{
    int weight[20], profit[20];
    int dp[21][101];
    int n, capacity;
    int i, w;

    printf("Enter number of items: ");
    scanf("%d", &n);

    if(n < 1 || n > 20)
    {
        printf("Invalid number of items.");
        return;
    }

    printf("Enter knapsack capacity: ");
    scanf("%d", &capacity);

    if(capacity < 0 || capacity > 100)
    {
        printf("Invalid capacity.");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("Enter weight and profit of item %d: ", i + 1);
        scanf("%d%d", &weight[i], &profit[i]);

        if(weight[i] <= 0 || profit[i] < 0)
        {
            printf("Invalid item details.");
            return;
        }
    }

    for(i = 0; i <= n; i++)
    {
        for(w = 0; w <= capacity; w++)
        {
            if(i == 0 || w == 0)
                dp[i][w] = 0;

            else if(weight[i - 1] <= w)
            {
                int include = profit[i - 1] +
                    dp[i - 1][w - weight[i - 1]];

                int exclude = dp[i - 1][w];

                dp[i][w] = include > exclude ? include : exclude;
            }
            else
                dp[i][w] = dp[i - 1][w];
        }
    }

    printf("\nMaximum profit = %d", dp[n][capacity]);

    printf("\nSelected items: ");

    w = capacity;

    for(i = n; i > 0; i--)
    {
        if(dp[i][w] != dp[i - 1][w])
        {
            printf("%d ", i);
            w -= weight[i - 1];
        }
    }
}
