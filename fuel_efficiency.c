#include <stdio.h>

void main()
{
    float distance, fuel, mileage;
    float cost, fuelPrice;

    printf("Enter distance travelled (km): ");
    scanf("%f", &distance);

    printf("Enter fuel consumed (litres): ");
    scanf("%f", &fuel);

    printf("Enter fuel price per litre: ");
    scanf("%f", &fuelPrice);

    if(distance <= 0 || fuel <= 0 || fuelPrice < 0)
    {
        printf("Invalid input.");
        return;
    }

    mileage = distance / fuel;
    cost = fuel * fuelPrice;

    printf("\nDistance: %.2f km", distance);
    printf("\nFuel consumed: %.2f litres", fuel);
    printf("\nMileage: %.2f km/litre", mileage);
    printf("\nTotal fuel cost: Rs. %.2f", cost);
}
