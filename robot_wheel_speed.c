#include <stdio.h>

#define PI 3.14159265

void main()
{
    double diameter, rpm;
    double circumference;
    double speedMS, speedKMH;
    double angularVelocity;

    printf("Enter wheel diameter in meters: ");
    scanf("%lf", &diameter);

    printf("Enter wheel RPM: ");
    scanf("%lf", &rpm);

    if(diameter <= 0 || rpm < 0)
    {
        printf("Invalid input.");
        return;
    }

    circumference = PI * diameter;

    angularVelocity = (2 * PI * rpm) / 60;

    speedMS = circumference * rpm / 60;

    speedKMH = speedMS * 3.6;

    printf("\nRobot Wheel Analysis\n");

    printf("Wheel circumference = %.4lf m\n",
           circumference);

    printf("Angular velocity = %.4lf rad/s\n",
           angularVelocity);

    printf("Linear speed = %.4lf m/s\n",
           speedMS);

    printf("Linear speed = %.4lf km/h\n",
           speedKMH);
}
