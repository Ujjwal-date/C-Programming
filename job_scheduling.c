#include <stdio.h>

struct job
{
    int id;
    int deadline;
    int profit;
};

void main()
{
    struct job j[50], temp;
    int n, i, k, max = 0;
    int slots[50] = {0};
    int total = 0;

    printf("Enter number of jobs: ");
    scanf("%d", &n);

    if(n < 1 || n > 50)
    {
        printf("Invalid number of jobs.");
        return;
    }

    for(i = 0; i < n; i++)
    {
        j[i].id = i + 1;

        printf("Enter deadline and profit for job %d: ", i + 1);
        scanf("%d%d", &j[i].deadline, &j[i].profit);

        if(j[i].deadline < 1 || j[i].profit < 0)
        {
            printf("Invalid job details.");
            return;
        }

        if(j[i].deadline > max)
            max = j[i].deadline;
    }

    for(i = 0; i < n - 1; i++)
    {
        for(k = 0; k < n - i - 1; k++)
        {
            if(j[k].profit < j[k + 1].profit)
            {
                temp = j[k];
                j[k] = j[k + 1];
                j[k + 1] = temp;
            }
        }
    }

    if(max > 50)
        max = 50;

    for(i = 0; i < n; i++)
    {
        for(k = j[i].deadline; k >= 1; k--)
        {
            if(k <= max && slots[k] == 0)
            {
                slots[k] = j[i].id;
                total += j[i].profit;
                break;
            }
        }
    }

    printf("\nScheduled Jobs:\n");

    for(i = 1; i <= max; i++)
    {
        if(slots[i] != 0)
            printf("Slot %d: Job %d\n", i, slots[i]);
    }

    printf("Maximum Profit = %d", total);
}
