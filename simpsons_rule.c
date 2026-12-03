#include <stdio.h>
#include <math.h>

double function(double x)
{
    return x * x;
}

void main()
{
    double a, b, h, sum;
    int n, i;

    printf("Enter lower limit: ");
    scanf("%lf", &a);

    printf("Enter upper limit: ");
    scanf("%lf", &b);

    printf("Enter number of intervals (even): ");
    scanf("%d", &n);

    if(n <= 0 || n % 2 != 0 || n > 10000 || a >= b)
    {
        printf("Invalid input.");
        return;
    }

    h = (b - a) / n;

    sum = function(a) + function(b);

    for(i = 1; i < n; i++)
    {
        if(i % 2 == 0)
            sum += 2 * function(a + i * h);
        else
            sum += 4 * function(a + i * h);
    }

    sum = (h / 3) * sum;

    printf("\nApproximate Integral = %.6lf", sum);
}
