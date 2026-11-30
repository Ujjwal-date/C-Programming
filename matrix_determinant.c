#include <stdio.h>

void main()
{
    int a[10][10];
    int n, i, j;
    int det;

    printf("Enter matrix order (1 to 3): ");
    scanf("%d", &n);

    if(n < 1 || n > 3)
    {
        printf("This program supports orders 1 to 3.");
        return;
    }

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    }

    if(n == 1)
        det = a[0][0];

    else if(n == 2)
        det = a[0][0] * a[1][1] -
              a[0][1] * a[1][0];

    else
        det =
        a[0][0] * (a[1][1] * a[2][2] -
                   a[1][2] * a[2][1])
        -
        a[0][1] * (a[1][0] * a[2][2] -
                   a[1][2] * a[2][0])
        +
        a[0][2] * (a[1][0] * a[2][1] -
                   a[1][1] * a[2][0]);

    printf("\nDeterminant = %d", det);
}
