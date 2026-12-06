#include <stdio.h>

void main()
{
    float data[100];
    float sum = 0, average;
    int n, window;
    int i, j;

    printf("Enter number of sensor readings: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid number of readings.");
        return;
    }

    printf("Enter sensor readings:\n");

    for(i = 0; i < n; i++)
        scanf("%f", &data[i]);

    printf("Enter moving average window size: ");
    scanf("%d", &window);

    if(window < 1 || window > n)
    {
        printf("Invalid window size.");
        return;
    }

    printf("\nOriginal Data\tFiltered Data\n");

    for(i = 0; i < n; i++)
    {
        sum = 0;

        if(i < window - 1)
        {
            for(j = 0; j <= i; j++)
                sum += data[j];

            average = sum / (i + 1);
        }
        else
        {
            for(j = i - window + 1; j <= i; j++)
                sum += data[j];

            average = sum / window;
        }

        printf("%.2f\t\t%.2f\n", data[i], average);
    }
}
