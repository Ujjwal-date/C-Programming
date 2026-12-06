#include <stdio.h>
#include <string.h>

void main()
{
    char a[100], b[100];
    int dp[100][100];
    int m, n, i, j;
    char result[100];
    int index;

    printf("Enter first string: ");
    scanf("%99s", a);

    printf("Enter second string: ");
    scanf("%99s", b);

    m = strlen(a);
    n = strlen(b);

    for(i = 0; i <= m; i++)
    {
        for(j = 0; j <= n; j++)
        {
            if(i == 0 || j == 0)
                dp[i][j] = 0;

            else if(a[i - 1] == b[j - 1])
                dp[i][j] = dp[i - 1][j - 1] + 1;

            else if(dp[i - 1][j] > dp[i][j - 1])
                dp[i][j] = dp[i - 1][j];

            else
                dp[i][j] = dp[i][j - 1];
        }
    }

    index = dp[m][n];
    result[index] = '\0';

    i = m;
    j = n;

    while(i > 0 && j > 0)
    {
        if(a[i - 1] == b[j - 1])
        {
            result[index - 1] = a[i - 1];
            i--;
            j--;
            index--;
        }
        else if(dp[i - 1][j] > dp[i][j - 1])
            i--;
        else
            j--;
    }

    printf("\nLCS length = %d", dp[m][n]);
    printf("\nLongest common subsequence = %s", result);
}
