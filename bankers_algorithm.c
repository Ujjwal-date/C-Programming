#include <stdio.h>

void main()
{
    int alloc[10][10], max[10][10];
    int need[10][10], available[10];
    int finish[10] = {0}, safe[10];

    int n, m, i, j, count = 0;
    int found, possible;

    printf("Enter processes and resources: ");
    scanf("%d%d", &n, &m);

    if(n < 1 || n > 10 || m < 1 || m > 10)
    {
        printf("Invalid dimensions.");
        return;
    }

    printf("Enter allocation matrix:\n");

    for(i = 0; i < n; i++)
        for(j = 0; j < m; j++)
            scanf("%d", &alloc[i][j]);

    printf("Enter maximum requirement matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < m; j++)
        {
            scanf("%d", &max[i][j]);

            if(alloc[i][j] < 0 || max[i][j] < alloc[i][j])
            {
                printf("Invalid resource values.");
                return;
            }

            need[i][j] = max[i][j] - alloc[i][j];
        }
    }

    printf("Enter available resources:\n");

    for(j = 0; j < m; j++)
    {
        scanf("%d", &available[j]);

        if(available[j] < 0)
        {
            printf("Invalid available resources.");
            return;
        }
    }

    while(count < n)
    {
        found = 0;

        for(i = 0; i < n; i++)
        {
            if(finish[i] == 0)
            {
                possible = 1;

                for(j = 0; j < m; j++)
                {
                    if(need[i][j] > available[j])
                        possible = 0;
                }

                if(possible)
                {
                    for(j = 0; j < m; j++)
                        available[j] += alloc[i][j];

                    safe[count++] = i;
                    finish[i] = 1;
                    found = 1;
                }
            }
        }

        if(!found)
            break;
    }

    if(count == n)
    {
        printf("\nSystem is in a safe state.\n");
        printf("Safe sequence: ");

        for(i = 0; i < n; i++)
            printf("P%d ", safe[i]);
    }
    else
    {
        printf("\nSystem is not in a safe state.");
    }
}
