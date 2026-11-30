#include <stdio.h>

void main()
{
    float temp[24];
    float sum = 0, highest, lowest;
    int i, count = 0;

    printf("Enter temperature readings for 24 hours:\n");

    for(i = 0; i < 24; i++)
    {
        printf("Hour %d: ", i + 1);
        scanf("%f", &temp[i]);

        if(i == 0)
            highest = lowest = temp[i];

        if(temp[i] > highest)
            highest = temp[i];

        if(temp[i] < lowest)
            lowest = temp[i];

        sum += temp[i];

        if(temp[i] > 35)
            count++;
    }

    printf("\nHighest Temperature: %.2f C", highest);
    printf("\nLowest Temperature: %.2f C", lowest);
    printf("\nAverage Temperature: %.2f C", sum / 24);
    printf("\nHours above 35 C: %d", count);

    if(highest > 40)
        printf("\nWarning: High temperature detected!");
}
