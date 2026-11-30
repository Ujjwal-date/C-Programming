#include <stdio.h>
#include <string.h>

void main()
{
    char str[100];
    char decoded[200];
    int i, j = 0, count, number;

    printf("Enter a compressed string (example: A3B2C1): ");
    scanf("%99s", str);

    for(i = 0; str[i] != '\0';)
    {
        if(str[i] < 'A' || str[i] > 'Z')
        {
            printf("Invalid format.");
            return;
        }

        i++;
        number = 0;

        if(str[i] < '0' || str[i] > '9')
        {
            printf("Missing character count.");
            return;
        }

        while(str[i] >= '0' && str[i] <= '9')
        {
            number = number * 10 + str[i] - '0';
            i++;
        }

        if(number < 1 || number > 100)
        {
            printf("Invalid count.");
            return;
        }

        if(j + number >= 200)
        {
            printf("Decoded string is too long.");
            return;
        }

        for(count = 0; count < number; count++)
            decoded[j++] = str[i - number - 1];
    }

    decoded[j] = '\0';

    printf("Decompressed string: %s", decoded);
}
