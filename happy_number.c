#include <stdio.h>

int digitSquareSum(int n)
{
    int digit, sum = 0;

    while(n > 0)
    {
        digit = n % 10;
        sum += digit * digit;
        n = n / 10;
    }

    return sum;
}

void main()
{
    int n, slow, fast;

    printf("Enter a positive number: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid input.");
        return;
    }

    slow = n;
    fast = n;

    do
    {
        slow = digitSquareSum(slow);

        fast = digitSquareSum(fast);
        fast = digitSquareSum(fast);

    } while(slow != fast);

    if(slow == 1)
        printf("%d is a Happy Number.", n);
    else
        printf("%d is not a Happy Number.", n);
}
