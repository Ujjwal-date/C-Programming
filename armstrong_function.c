#include <stdio.h>

int power(int base, int exponent)
{
    int result = 1, i;

    for(i = 1; i <= exponent; i++)
        result = result * base;

    return result;
}

int countDigits(int n)
{
    int count = 0;

    do
    {
        count++;
        n = n / 10;
    } while(n > 0);

    return count;
}

int isArmstrong(int n)
{
    int temp, digit, sum = 0;
    int digits;

    temp = n;
    digits = countDigits(n);

    while(temp > 0)
    {
        digit = temp % 10;
        sum += power(digit, digits);
        temp = temp / 10;
    }

    return sum == n;
}

void main()
{
    int start, end, i;

    printf("Enter starting number: ");
    scanf("%d", &start);

    printf("Enter ending number: ");
    scanf("%d", &end);

    if(start < 0 || end < start)
    {
        printf("Invalid range.");
        return;
    }

    printf("\nArmstrong numbers:\n");

    for(i = start; i <= end; i++)
    {
        if(isArmstrong(i))
            printf("%d ", i);
    }
}
