#include <stdio.h>
#include <string.h>

int minimum(int a, int b, int c)
{
    int m = a;

    if(b < m)
        m = b;

    if(c < m)
        m = c;

    return m;
}

void main()
{
    char a[100], b[100];
    int dp[100][100];
    int m, n, i, j;

    printf("Enter first string: ");
    scanf("%99s", a);

    printf("Enter second string: ");
    scanf("%99s", b);

    m = strlen(a);
    n = strlen(b);

    for(i = 0; i <= m; i++)
        dp[i][0] = i;

    for(j = 0; j <= n; j++)
        dp[0][j] = j;

    for(i = 1; i <= m; i++)
    {
        for(j = 1; j <= n; j++)
        {
            if(a[i - 1] == b[j - 1])
                dp[i][j] = dp[i - 1][j - 1];

            else
                dp[i][j] = 1 + minimum(
                    dp[i - 1][j],
                    dp[i][j - 1],
                    dp[i - 1][j - 1]
                );
        }
    }

    printf("\nEdit distance = %d", dp[m][n]);
}
