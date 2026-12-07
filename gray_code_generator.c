#include <stdio.h>

void main()
{
    int n, total, i, gray, j;
    int binary[16];

    printf("Enter number of bits (1 to 16): ");
    scanf("%d", &n);

    if(n < 1 || n > 16)
    {
        printf("Invalid number of bits.");
        return;
    }

    total = 1 << n;

    printf("\nGray Code Sequence:\n");

    for(i = 0; i < total; i++)
    {
        gray = i ^ (i >> 1);

        for(j = n - 1; j >= 0; j--)
            binary[n - 1 - j] = (gray >> j) & 1;

        for(j = 0; j < n; j++)
            printf("%d", binary[j]);

        printf("\n");
    }
}
