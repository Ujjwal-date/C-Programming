#include <stdio.h>

void main()
{
    double capacity, current;
    double initialCharge;
    double hours, remaining;
    double consumed;

    printf("Enter battery capacity (Ah): ");
    scanf("%lf", &capacity);

    printf("Enter current consumption (A): ");
    scanf("%lf", &current);

    printf("Enter initial charge percentage: ");
    scanf("%lf", &initialCharge);

    if(capacity <= 0 || current <= 0 ||
       initialCharge < 0 || initialCharge > 100)
    {
        printf("Invalid battery parameters.");
        return;
    }

    hours = capacity * initialCharge / 100 / current;

    consumed = current * hours;

    remaining = 0;

    printf("\nBattery Analysis\n");

    printf("Initial charge = %.2lf%%\n", initialCharge);

    printf("Estimated operating time = %.2lf hours\n",
           hours);

    printf("Charge consumed = %.2lf Ah\n", consumed);

    printf("Charge remaining at estimated depletion = %.2lf Ah",
           remaining);
}
