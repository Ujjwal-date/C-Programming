#include <stdio.h>

int getMax(int a[], int n)
{
    int i, max = a[0];

    for(i = 1; i < n; i++)
        if(a[i] > max)
            max = a[i];

    return max;
}

void countSort(int a[], int n, int exp)
{
    int output[100];
    int count[10] = {0};
    int i;

    for(i = 0; i < n; i++)
        count[(a[i] / exp) % 10]++;

    for(i = 1; i < 10; i++)
        count[i] += count[i - 1];

    for(i = n - 1; i >= 0; i--)
    {
        output[count[(a[i] / exp) % 10] - 1] = a[i];
        count[(a[i] / exp) % 10]--;
    }

    for(i = 0; i < n; i++)
        a[i] = output[i];
}

void main()
{
    int a[100], n, i, max, exp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid size.");
        return;
    }

    printf("Enter non-negative integers:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if(a[i] < 0)
        {
            printf("Negative numbers are not supported.");
            return;
        }
    }

    max = getMax(a, n);

    for(exp = 1; max / exp > 0; )
    {
        countSort(a, n, exp);

        if(exp > max / 10)
            break;

        exp *= 10;
    }

    printf("\nSorted array:\n");

    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
}
