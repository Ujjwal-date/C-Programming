#include <stdio.h>

void main()
{
    double kp, ki, kd;
    double setpoint, actual;
    double error, previous = 0;
    double integral = 0;
    double output;
    double dt;
    int i;

    printf("Enter Kp, Ki and Kd: ");
    scanf("%lf%lf%lf", &kp, &ki, &kd);

    printf("Enter setpoint: ");
    scanf("%lf", &setpoint);

    printf("Enter initial actual value: ");
    scanf("%lf", &actual);

    printf("Enter time step: ");
    scanf("%lf", &dt);

    if(dt <= 0)
    {
        printf("Invalid time step.");
        return;
    }

    printf("\nStep\tError\tOutput\n");

    for(i = 1; i <= 10; i++)
    {
        error = setpoint - actual;
        integral += error * dt;

        output = kp * error
               + ki * integral
               + kd * (error - previous) / dt;

        printf("%d\t%.2lf\t%.2lf\n", i, error, output);

        actual += output * 0.1;
        previous = error;
    }
}
