#include <stdio.h>
#include <math.h>

double function(double x)
{
    return x * x * x + 2 * x * x + 3 * x + 5;
}

void main()
{
    double x, h, derivative;

    printf("Enter x value: ");
    scanf("%lf", &x);

    printf("Enter step size h: ");
    scanf("%lf", &h);

    if(h <= 0)
    {
        printf("Step size must be positive.");
        return;
    }

    derivative = (function(x + h) - function(x)) / h;

    printf("Approximate derivative = %.6lf", derivative);
}
