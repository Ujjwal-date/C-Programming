#include <stdio.h>
#include <math.h>

#define PI 3.14159265

void main()
{
    double L1, L2, x, y;
    double c2, s2, theta1, theta2;
    double degrees1, degrees2;

    printf("Enter first link length: ");
    scanf("%lf", &L1);

    printf("Enter second link length: ");
    scanf("%lf", &L2);

    printf("Enter target X coordinate: ");
    scanf("%lf", &x);

    printf("Enter target Y coordinate: ");
    scanf("%lf", &y);

    if(L1 <= 0 || L2 <= 0)
    {
        printf("Link lengths must be positive.");
        return;
    }

    c2 = (x*x + y*y - L1*L1 - L2*L2) /
         (2 * L1 * L2);

    if(c2 < -1 || c2 > 1)
    {
        printf("Target position is unreachable.");
        return;
    }

    s2 = sqrt(1 - c2*c2);

    theta2 = atan2(s2, c2);

    theta1 = atan2(y, x) -
             atan2(L2*s2, L1 + L2*c2);

    degrees1 = theta1 * 180.0 / PI;
    degrees2 = theta2 * 180.0 / PI;

    printf("\nJoint Angle 1 = %.2lf degrees", degrees1);
    printf("\nJoint Angle 2 = %.2lf degrees", degrees2);
}
