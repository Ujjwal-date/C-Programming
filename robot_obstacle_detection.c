#include <stdio.h>

void main()
{
    int distance[10];
    int i;
    int threshold;
    int obstacle = 0;

    printf("Enter obstacle detection threshold (cm): ");
    scanf("%d", &threshold);

    if(threshold <= 0)
    {
        printf("Invalid threshold.");
        return;
    }

    printf("\nEnter 10 sensor readings in cm:\n");

    for(i = 0; i < 10; i++)
    {
        printf("Sensor %d: ", i + 1);
        scanf("%d", &distance[i]);

        if(distance[i] < 0)
        {
            printf("Invalid sensor reading.");
            return;
        }
    }

    printf("\nRobot Navigation Report\n");

    for(i = 0; i < 10; i++)
    {
        if(distance[i] <= threshold)
        {
            printf("Reading %d: OBSTACLE DETECTED\n", i + 1);
            obstacle++;
        }
        else
        {
            printf("Reading %d: PATH CLEAR\n", i + 1);
        }
    }

    printf("\nTotal obstacles detected: %d", obstacle);

    if(obstacle > 0)
        printf("\nRobot should stop and reassess its path.");
    else
        printf("\nPath is clear according to these readings.");
}
