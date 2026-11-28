#include <stdio.h>

void main()
{
    int a[10][10];
    int n, i, j;

    printf("Enter matrix order: ");
    scanf("%d", &n);

    if(n < 1 || n > 10)
    {
        printf("Invalid matrix size.");
        return;
    }

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    }

    printf("\nMatrix after 90 degree clockwise rotation:\n");

    for(j = 0; j < n; j++)
    {
        for(i = n - 1; i >= 0; i--)
            printf("%4d", a[i][j]);

        printf("\n");
    }
}
