#include <stdio.h>

double function(double x, double y)
{
    return x + y;
}

void main()
{
    double x, y, h;
    int steps, i;

    printf("Enter initial x and y: ");
    scanf("%lf%lf", &x, &y);

    printf("Enter step size: ");
    scanf("%lf", &h);

    printf("Enter number of steps: ");
    scanf("%d", &steps);

    if(h <= 0 || steps < 1 || steps > 1000)
    {
        printf("Invalid input.");
        return;
    }

    printf("\nStep\tX\tY\n");

    printf("0\t%.4lf\t%.4lf\n", x, y);

    for(i = 1; i <= steps; i++)
    {
        y = y + h * function(x, y);
        x = x + h;

        printf("%d\t%.4lf\t%.4lf\n", i, x, y);
    }
}
