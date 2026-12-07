#include <stdio.h>

void main()
{
    double x[20], y[20], diff[20][20];
    double value, h, u, result, term;
    int n, i, j;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    if(n < 2 || n > 20)
    {
        printf("Invalid number of points.");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("Enter x and y: ");
        scanf("%lf%lf", &x[i], &y[i]);

        if(i > 0 && x[i] <= x[i - 1])
        {
            printf("X values must be increasing.");
            return;
        }
    }

    h = x[1] - x[0];

    for(i = 2; i < n; i++)
    {
        if(x[i] - x[i - 1] < h - 0.000001 ||
           x[i] - x[i - 1] > h + 0.000001)
        {
            printf("X values must be equally spaced.");
            return;
        }
    }

    for(i = 0; i < n; i++)
        diff[i][0] = y[i];

    for(j = 1; j < n; j++)
    {
        for(i = 0; i < n - j; i++)
            diff[i][j] = diff[i + 1][j - 1] - diff[i][j - 1];
    }

    printf("Enter interpolation value: ");
    scanf("%lf", &value);

    u = (value - x[0]) / h;

    result = diff[0][0];
    term = 1;

    for(i = 1; i < n; i++)
    {
        term = term * (u - i + 1) / i;
        result += term * diff[0][i];
    }

    printf("\nInterpolated value = %.6lf", result);
}
