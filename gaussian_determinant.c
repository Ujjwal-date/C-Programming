#include <stdio.h>
#include <math.h>

#define MAX 10

void main()
{
    double a[MAX][MAX], factor;
    double determinant = 1;
    double temp;

    int n, i, j, k, pivot;

    printf("Enter matrix order: ");
    scanf("%d", &n);

    if(n < 1 || n > MAX)
    {
        printf("Invalid matrix order.");
        return;
    }

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%lf", &a[i][j]);

    for(i = 0; i < n; i++)
    {
        pivot = i;

        for(j = i + 1; j < n; j++)
        {
            if(fabs(a[j][i]) > fabs(a[pivot][i]))
                pivot = j;
        }

        if(fabs(a[pivot][i]) < 0.000000001)
        {
            determinant = 0;
            break;
        }

        if(pivot != i)
        {
            for(k = 0; k < n; k++)
            {
                temp = a[i][k];
                a[i][k] = a[pivot][k];
                a[pivot][k] = temp;
            }

            determinant = -determinant;
        }

        determinant *= a[i][i];

        for(j = i + 1; j < n; j++)
        {
            factor = a[j][i] / a[i][i];

            for(k = i; k < n; k++)
                a[j][k] -= factor * a[i][k];
        }
    }

    printf("\nDeterminant = %.4lf", determinant);
}
