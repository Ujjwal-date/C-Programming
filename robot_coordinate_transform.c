#include <stdio.h>
#include <math.h>

#define PI 3.14159265

void main()
{
    double x, y, angle;
    double newX, newY;

    printf("Enter original X coordinate: ");
    scanf("%lf", &x);

    printf("Enter original Y coordinate: ");
    scanf("%lf", &y);

    printf("Enter rotation angle in degrees: ");
    scanf("%lf", &angle);

    angle = angle * PI / 180.0;

    newX = x * cos(angle) - y * sin(angle);
    newY = x * sin(angle) + y * cos(angle);

    printf("\nOriginal Coordinates: (%.2lf, %.2lf)", x, y);

    printf("\nTransformed Coordinates: (%.2lf, %.2lf)",
           newX, newY);
}
