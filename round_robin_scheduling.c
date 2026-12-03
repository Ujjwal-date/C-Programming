#include <stdio.h>

void main()
{
    int n, bt[20], rt[20];
    int wt[20] = {0}, tat[20] = {0};
    int quantum, time = 0;
    int i, remaining;
    float avgwt = 0, avgtat = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    if(n < 1 || n > 20)
    {
        printf("Invalid number of processes.");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("Enter burst time for P%d: ", i + 1);
        scanf("%d", &bt[i]);

        if(bt[i] <= 0)
        {
            printf("Burst time must be positive.");
            return;
        }

        rt[i] = bt[i];
    }

    printf("Enter time quantum: ");
    scanf("%d", &quantum);

    if(quantum <= 0)
    {
        printf("Invalid time quantum.");
        return;
    }

    remaining = n;

    while(remaining > 0)
    {
        for(i = 0; i < n; i++)
        {
            if(rt[i] > 0)
            {
                if(rt[i] > quantum)
                {
                    time += quantum;
                    rt[i] -= quantum;
                }
                else
                {
                    time += rt[i];
                    wt[i] = time - bt[i];
                    rt[i] = 0;
                    remaining--;
                }
            }
        }
    }

    printf("\nProcess\tBurst\tWaiting\tTurnaround\n");

    for(i = 0; i < n; i++)
    {
        tat[i] = bt[i] + wt[i];

        avgwt += wt[i];
        avgtat += tat[i];

        printf("P%d\t%d\t%d\t%d\n",
               i + 1, bt[i], wt[i], tat[i]);
    }

    printf("\nAverage Waiting Time = %.2f", avgwt / n);
    printf("\nAverage Turnaround Time = %.2f", avgtat / n);
}
