#include <stdio.h>

void main()
{
    double data[100];
    double alpha, ema;
    int n, i;

    printf("Enter number of sensor readings: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid number of readings.");
        return;
    }

    printf("Enter smoothing factor (0 to 1): ");
    scanf("%lf", &alpha);

    if(alpha < 0 || alpha > 1)
    {
        printf("Invalid smoothing factor.");
        return;
    }

    printf("Enter readings:\n");

    for(i = 0; i < n; i++)
        scanf("%lf", &data[i]);

    ema = data[0];

    printf("\nReading\tEMA Output\n");

    for(i = 0; i < n; i++)
    {
        if(i > 0)
            ema = alpha * data[i] + (1 - alpha) * ema;

        printf("%.2lf\t%.4lf\n", data[i], ema);
    }
}
