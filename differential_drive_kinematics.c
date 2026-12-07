#include <stdio.h>

#define PI 3.14159265

void main()
{
    double leftRPM, rightRPM;
    double wheelRadius, wheelDistance;
    double leftSpeed, rightSpeed;
    double linearVelocity;
    double angularVelocity;

    printf("Enter left wheel RPM: ");
    scanf("%lf", &leftRPM);

    printf("Enter right wheel RPM: ");
    scanf("%lf", &rightRPM);

    printf("Enter wheel radius in meters: ");
    scanf("%lf", &wheelRadius);

    printf("Enter distance between wheels in meters: ");
    scanf("%lf", &wheelDistance);

    if(leftRPM < 0 || rightRPM < 0 ||
       wheelRadius <= 0 || wheelDistance <= 0)
    {
        printf("Invalid input.");
        return;
    }

    leftSpeed = 2 * PI * wheelRadius * leftRPM / 60;

    rightSpeed = 2 * PI * wheelRadius * rightRPM / 60;

    linearVelocity = (leftSpeed + rightSpeed) / 2;

    angularVelocity =
        (rightSpeed - leftSpeed) / wheelDistance;

    printf("\nDifferential Drive Analysis\n");

    printf("Left wheel speed = %.4lf m/s\n", leftSpeed);

    printf("Right wheel speed = %.4lf m/s\n", rightSpeed);

    printf("Linear velocity = %.4lf m/s\n", linearVelocity);

    printf("Angular velocity = %.4lf rad/s\n", angularVelocity);

    if(angularVelocity > 0)
        printf("Robot turns counterclockwise.");
    else if(angularVelocity < 0)
        printf("Robot turns clockwise.");
    else
        printf("Robot moves straight.");
}
