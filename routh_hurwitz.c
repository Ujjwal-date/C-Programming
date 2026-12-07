#include <stdio.h>
#include <math.h>

#define MAX 10

void main()
{
    double a[MAX + 1];
    double r[MAX][MAX];
    double first, second, value;
    int n, columns, i, j, k;
    int changes = 0;

    printf("Enter polynomial degree (2 to 10): ");
    scanf("%d", &n);

    if(n < 2 || n > MAX)
    {
        printf("Invalid degree.");
        return;
    }

    printf("Enter coefficients from highest to lowest power:\n");

    for(i = 0; i <= n; i++)
        scanf("%lf", &a[i]);

    if(fabs(a[0]) < 0.000000001)
    {
        printf("Leading coefficient cannot be zero.");
        return;
    }

    columns = (n + 2) / 2;

    for(i = 0; i < MAX; i++)
        for(j = 0; j < MAX; j++)
            r[i][j] = 0;

    for(j = 0; j < columns; j++)
    {
        if(2 * j <= n)
            r[0][j] = a[2 * j];

        if(2 * j + 1 <= n)
            r[1][j] = a[2 * j + 1];
    }

    for(i = 2; i <= n; i++)
    {
        if(fabs(r[i - 1][0]) < 0.000000001)
        {
            printf("Special zero encountered; basic method cannot continue.");
            return;
        }

        for(j = 0; j < columns - 1; j++)
        {
            first = r[i - 1][0] * r[i - 2][j + 1];
            second = r[i - 2][0] * r[i - 1][j + 1];

            r[i][j] = (first - second) / r[i - 1][0];
        }
    }

    printf("\nRouth-Hurwitz Table:\n");

    for(i = 0; i <= n; i++)
    {
        for(j = 0; j < columns; j++)
            printf("%10.3lf ", r[i][j]);

        printf("\n");
    }

    for(i = 0; i <= n; i++)
    {
        if(fabs(r[i][0]) < 0.000000001)
        {
            printf("\nSpecial case: zero first-column element.");
            return;
        }

        value = r[i][0];

        if(i > 0 && value * r[i - 1][0] < 0)
            changes++;
    }

    printf("\nSign changes = %d", changes);

    if(changes == 0)
        printf("\nSystem is stable.");
    else
        printf("\nSystem is unstable.");
}
