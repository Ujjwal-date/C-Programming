#include <stdio.h>

void main()
{
    long int num, square, temp, divisor = 1;
    long int left, right;

    printf("Enter a number: ");
    scanf("%ld", &num);

    if(num < 1)
    {
        printf("Enter a positive number.");
        return;
    }

    square = num * num;
    temp = num;

    while(temp > 0)
    {
        divisor = divisor * 10;
        temp = temp / 10;
    }

    left = square / divisor;
    right = square % divisor;

    if(left + right == num)
        printf("%ld is a Kaprekar number.", num);
    else
        printf("%ld is not a Kaprekar number.", num);
}
