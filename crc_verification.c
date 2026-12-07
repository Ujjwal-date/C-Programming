#include <stdio.h>
#include <string.h>

void main()
{
    char data[150], divisor[50];
    int n, m, i, j, error = 0;

    printf("Enter received binary data: ");
    scanf("%149s", data);

    printf("Enter generator polynomial: ");
    scanf("%49s", divisor);

    n = strlen(data);
    m = strlen(divisor);

    if(m < 2 || n < m)
    {
        printf("Invalid input lengths.");
        return;
    }

    for(i = 0; i < n; i++)
    {
        if(data[i] != '0' && data[i] != '1')
        {
            printf("Invalid binary data.");
            return;
        }
    }

    for(i = 0; i < m; i++)
    {
        if(divisor[i] != '0' && divisor[i] != '1')
        {
            printf("Invalid divisor.");
            return;
        }
    }

    if(divisor[0] != '1')
    {
        printf("Divisor must start with 1.");
        return;
    }

    for(i = 0; i <= n - m; i++)
    {
        if(data[i] == '1')
        {
            for(j = 0; j < m; j++)
            {
                data[i + j] =
                    (data[i + j] == divisor[j]) ? '0' : '1';
            }
        }
    }

    for(i = n - m + 1; i < n; i++)
    {
        if(data[i] == '1')
            error = 1;
    }

    if(error)
        printf("Error detected in received data.");
    else
        printf("No error detected by CRC check.");
}
