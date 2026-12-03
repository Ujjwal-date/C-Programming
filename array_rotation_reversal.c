#include <stdio.h>

void reverse(int a[], int start, int end)
{
    int temp;

    while(start < end)
    {
        temp = a[start];
        a[start] = a[end];
        a[end] = temp;

        start++;
        end--;
    }
}

void main()
{
    int a[100];
    int n, k, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid array size.");
        return;
    }

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter right rotation count: ");
    scanf("%d", &k);

    k = k % n;

    if(k < 0)
        k += n;

    reverse(a, 0, n - 1);
    reverse(a, 0, k - 1);
    reverse(a, k, n - 1);

    printf("\nRotated Array:\n");

    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
}
