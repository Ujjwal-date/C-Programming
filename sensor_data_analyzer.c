#include <stdio.h>

void main()
{
    float data[100];
    float sum = 0, min, max, average;
    int n, i, above = 0;

    printf("Enter number of sensor readings: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid number of readings.");
        return;
    }

    printf("Enter sensor readings:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%f", &data[i]);

        if(i == 0)
        {
            min = max = data[i];
        }

        if(data[i] < min)
            min = data[i];

        if(data[i] > max)
            max = data[i];

        sum += data[i];
    }

    average = sum / n;

    for(i = 0; i < n; i++)
    {
        if(data[i] > average)
            above++;
    }

    printf("\nTotal readings: %d", n);
    printf("\nMinimum reading: %.2f", min);
    printf("\nMaximum reading: %.2f", max);
    printf("\nAverage reading: %.2f", average);
    printf("\nReadings above average: %d", above);
}
