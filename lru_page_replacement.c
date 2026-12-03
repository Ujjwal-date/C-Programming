#include <stdio.h>

#define SIZE 10

void main()
{
    int pages[100], frames[SIZE];
    int lastUsed[SIZE];
    int n, f, i, j;
    int hit, position, oldest;
    int faults = 0, hits = 0;

    printf("Enter number of page requests: ");
    scanf("%d", &n);

    printf("Enter number of frames: ");
    scanf("%d", &f);

    if(n < 1 || n > 100 || f < 1 || f > SIZE)
    {
        printf("Invalid input.");
        return;
    }

    printf("Enter page reference string:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &pages[i]);

    for(i = 0; i < f; i++)
    {
        frames[i] = -1;
        lastUsed[i] = -1;
    }

    for(i = 0; i < n; i++)
    {
        hit = 0;
        position = -1;

        for(j = 0; j < f; j++)
        {
            if(frames[j] == pages[i])
            {
                hit = 1;
                position = j;
                break;
            }
        }

        if(hit)
        {
            hits++;
            lastUsed[position] = i;
        }
        else
        {
            faults++;

            position = -1;

            for(j = 0; j < f; j++)
            {
                if(frames[j] == -1)
                {
                    position = j;
                    break;
                }
            }

            if(position == -1)
            {
                oldest = 0;

                for(j = 1; j < f; j++)
                {
                    if(lastUsed[j] < lastUsed[oldest])
                        oldest = j;
                }

                position = oldest;
            }

            frames[position] = pages[i];
            lastUsed[position] = i;
        }

        printf("\nPage %d: ", pages[i]);

        for(j = 0; j < f; j++)
        {
            if(frames[j] == -1)
                printf("- ");
            else
                printf("%d ", frames[j]);
        }

        if(hit)
            printf("Hit");
        else
            printf("Fault");
    }

    printf("\n\nTotal Hits: %d", hits);
    printf("\nTotal Page Faults: %d", faults);
}
