#include <stdio.h>

void main()
{
    int a[20], b[20], result[40] = {0};
    int m, n, i, j;

    printf("Enter degree of first polynomial: ");
    scanf("%d", &m);

    printf("Enter degree of second polynomial: ");
    scanf("%d", &n);

    if(m < 0 || n < 0 || m > 19 || n > 19)
    {
        printf("Invalid polynomial degree.");
        return;
    }

    printf("Enter coefficients of first polynomial:\n");

    for(i = 0; i <= m; i++)
        scanf("%d", &a[i]);

    printf("Enter coefficients of second polynomial:\n");

    for(i = 0; i <= n; i++)
        scanf("%d", &b[i]);

    for(i = 0; i <= m; i++)
    {
        for(j = 0; j <= n; j++)
        {
            result[i + j] += a[i] * b[j];
        }
    }

    printf("\nResult: ");

    for(i = m + n; i >= 0; i--)
    {
        printf("%dx^%d", result[i], i);

        if(i != 0)
            printf(" + ");
    }
}
