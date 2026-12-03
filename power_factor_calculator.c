#include <stdio.h>
#include <math.h>

#define PI 3.14159265

void main()
{
    double voltage, current, realPower;
    double apparentPower, powerFactor, angle;

    printf("Enter RMS voltage (V): ");
    scanf("%lf", &voltage);

    printf("Enter RMS current (A): ");
    scanf("%lf", &current);

    printf("Enter real power (W): ");
    scanf("%lf", &realPower);

    if(voltage <= 0 || current <= 0 ||
       realPower < 0)
    {
        printf("Invalid input.");
        return;
    }

    apparentPower = voltage * current;

    if(realPower > apparentPower)
    {
        printf("Real power cannot exceed apparent power.");
        return;
    }

    powerFactor = realPower / apparentPower;

    angle = acos(powerFactor) * 180.0 / PI;

    printf("\nApparent Power = %.2lf VA", apparentPower);
    printf("\nPower Factor = %.3lf", powerFactor);
    printf("\nPhase Angle = %.2lf degrees", angle);
}
