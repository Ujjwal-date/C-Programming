#include <stdio.h>
#include <string.h>

void main()
{
    char data[100], divisor[30];
    char temp[130];
    int n, m, i, j;

    printf("Enter binary data: ");
    scanf("%99s", data);

    printf("Enter binary divisor: ");
    scanf("%29s", divisor);

    n = strlen(data);
    m = strlen(divisor);

    if(m < 2 || n + m - 1 >= 130)
    {
        printf("Invalid input length.");
        return;
    }

    for(i = 0; i < n; i++)
        if(data[i] != '0' && data[i] != '1')
        {
            printf("Data must be binary.");
            return;
        }

    for(i = 0; i < m; i++)
        if(divisor[i] != '0' && divisor[i] != '1')
        {
            printf("Divisor must be binary.");
            return;
        }

    if(divisor[0] != '1')
    {
        printf("Divisor must start with 1.");
        return;
    }

    strcpy(temp, data);

    for(i = 0; i < m - 1; i++)
        temp[n + i] = '0';

    temp[n + m - 1] = '\0';

    for(i = 0; i < n; i++)
    {
        if(temp[i] == '1')
        {
            for(j = 0; j < m; j++)
            {
                temp[i + j] =
                    (temp[i + j] == divisor[j]) ? '0' : '1';
            }
        }
    }

    printf("\nCRC remainder: ");

    for(i = n; i < n + m - 1; i++)
        printf("%c", temp[i]);

    printf("\nTransmitted data: %s", data);

    for(i = n; i < n + m - 1; i++)
        printf("%c", temp[i]);
}
