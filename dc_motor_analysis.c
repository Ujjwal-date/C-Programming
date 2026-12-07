#include <stdio.h>

#define PI 3.14159265

void main()
{
    double voltage, current;
    double rpm, efficiency;
    double inputPower, outputPower;
    double angularSpeed, torque;

    printf("Enter motor voltage (V): ");
    scanf("%lf", &voltage);

    printf("Enter motor current (A): ");
    scanf("%lf", &current);

    printf("Enter motor speed (RPM): ");
    scanf("%lf", &rpm);

    printf("Enter efficiency percentage: ");
    scanf("%lf", &efficiency);

    if(voltage <= 0 || current < 0 ||
       rpm < 0 || efficiency <= 0 || efficiency > 100)
    {
        printf("Invalid motor parameters.");
        return;
    }

    inputPower = voltage * current;

    outputPower = inputPower * efficiency / 100;

    angularSpeed = 2 * PI * rpm / 60;

    if(angularSpeed == 0)
    {
        printf("Torque cannot be calculated at zero RPM.");
        return;
    }

    torque = outputPower / angularSpeed;

    printf("\nDC Motor Analysis\n");

    printf("Input power = %.3lf W\n", inputPower);

    printf("Output power = %.3lf W\n", outputPower);

    printf("Angular speed = %.3lf rad/s\n", angularSpeed);

    printf("Estimated torque = %.3lf Nm\n", torque);
}
