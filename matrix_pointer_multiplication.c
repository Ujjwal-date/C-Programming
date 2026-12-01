#include <stdio.h>

void main()
{
    int a[5][5], b[5][5], c[5][5];
    int r1, c1, r2, c2;
    int i, j, k;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d%d", &r2, &c2);

    if(r1 < 1 || r1 > 5 || c1 < 1 || c1 > 5 ||
       r2 < 1 || r2 > 5 || c2 < 1 || c2 > 5 ||
       c1 != r2)
    {
        printf("Invalid matrix dimensions.");
        return;
    }

    printf("Enter first matrix:\n");

    for(i = 0; i < r1; i++)
        for(j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");

    for(i = 0; i < r2; i++)
        for(j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            *(*(c + i) + j) = 0;

            for(k = 0; k < c1; k++)
            {
                *(*(c + i) + j) +=
                (*(*(a + i) + k)) *
                (*(*(b + k) + j));
            }
        }
    }

    printf("\nResultant Matrix:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
            printf("%5d", *(*(c + i) + j));

        printf("\n");
    }
}
