#include <stdio.h>

void main()
{
    int a[100], output[100];
    int count[1001] = {0};
    int n, i, min, max, range;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid array size.");
        return;
    }

    printf("Enter integers between -500 and 500:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if(a[i] < -500 || a[i] > 500)
        {
            printf("Value out of range.");
            return;
        }
    }

    min = max = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] < min)
            min = a[i];

        if(a[i] > max)
            max = a[i];
    }

    range = max - min + 1;

    for(i = 0; i < n; i++)
        count[a[i] - min]++;

    for(i = 1; i < range; i++)
        count[i] += count[i - 1];

    for(i = n - 1; i >= 0; i--)
    {
        output[count[a[i] - min] - 1] = a[i];
        count[a[i] - min]--;
    }

    printf("\nSorted array:\n");

    for(i = 0; i < n; i++)
        printf("%d ", output[i]);
}
