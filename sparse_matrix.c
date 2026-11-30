#include <stdio.h>

void main()
{
    int a[10][10];
    int rows, cols, i, j;
    int count = 0;

    printf("Enter rows and columns: ");
    scanf("%d%d", &rows, &cols);

    if(rows < 1 || rows > 10 ||
       cols < 1 || cols > 10)
    {
        printf("Invalid matrix size.");
        return;
    }

    printf("Enter matrix elements:\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &a[i][j]);

            if(a[i][j] != 0)
                count++;
        }
    }

    printf("\nTriplet Representation:\n");
    printf("Row Column Value\n");

    printf("%d %d %d\n", rows, cols, count);

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            if(a[i][j] != 0)
                printf("%d %d %d\n", i, j, a[i][j]);
        }
    }

    if(count < (rows * cols) / 2)
        printf("\nThe matrix is sparse.");
    else
        printf("\nThe matrix is not sparse.");
}
