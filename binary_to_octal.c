#include <stdio.h>

void main()
{
    long int binary, temp;
    int decimal = 0, base = 1;
    int octal[20], i = 0;
    int digit, j;

    printf("Enter binary number: ");
    scanf("%ld", &binary);

    if(binary < 0)
    {
        printf("Invalid binary number.");
        return;
    }

    temp = binary;

    while(temp > 0)
    {
        digit = temp % 10;

        if(digit != 0 && digit != 1)
        {
            printf("Invalid binary number.");
            return;
        }

        decimal += digit * base;
        base *= 2;
        temp /= 10;
    }

    if(decimal == 0)
        octal[i++] = 0;

    while(decimal > 0)
    {
        octal[i++] = decimal % 8;
        decimal /= 8;
    }

    printf("Octal equivalent: ");

    for(j = i - 1; j >= 0; j--)
        printf("%d", octal[j]);
}
