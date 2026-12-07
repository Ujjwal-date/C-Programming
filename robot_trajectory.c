#include <stdio.h>
#include <math.h>

#define PI 3.14159265

void main()
{
    double x0, y0, x1, y1;
    double t, x, y;
    double duration;
    int steps, i;

    printf("Enter starting coordinates: ");
    scanf("%lf%lf", &x0, &y0);

    printf("Enter destination coordinates: ");
    scanf("%lf%lf", &x1, &y1);

    printf("Enter movement duration: ");
    scanf("%lf", &duration);

    printf("Enter number of trajectory points: ");
    scanf("%d", &steps);

    if(duration <= 0 || steps < 2 || steps > 100)
    {
        printf("Invalid trajectory parameters.");
        return;
    }

    printf("\nTime\tX Position\tY Position\n");

    for(i = 0; i <= steps; i++)
    {
        t = (double)i / steps;

        x = x0 + (x1 - x0) * t;
        y = y0 + (y1 - y0) * t;

        printf("%.2lf\t%.3lf\t\t%.3lf\n",
               t * duration, x, y);
    }
}
