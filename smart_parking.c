#include <stdio.h>

#define SIZE 10

int parking[SIZE] = {0};

void display()
{
    int i, available = 0;

    printf("\n--- PARKING STATUS ---\n");

    for(i = 0; i < SIZE; i++)
    {
        if(parking[i] == 0)
        {
            printf("Slot %d: Available\n", i + 1);
            available++;
        }
        else
        {
            printf("Slot %d: Occupied\n", i + 1);
        }
    }

    printf("\nAvailable Slots: %d", available);
}

void parkVehicle()
{
    int slot;

    printf("Enter parking slot (1-10): ");
    scanf("%d", &slot);

    if(slot < 1 || slot > SIZE)
    {
        printf("Invalid slot.");
        return;
    }

    if(parking[slot - 1] == 1)
    {
        printf("Slot already occupied.");
    }
    else
    {
        parking[slot - 1] = 1;
        printf("Vehicle parked successfully.");
    }
}

void removeVehicle()
{
    int slot;

    printf("Enter slot number: ");
    scanf("%d", &slot);

    if(slot < 1 || slot > SIZE)
    {
        printf("Invalid slot.");
        return;
    }

    if(parking[slot - 1] == 0)
    {
        printf("Slot is already empty.");
    }
    else
    {
        parking[slot - 1] = 0;
        printf("Vehicle removed successfully.");
    }
}

void main()
{
    int choice;

    do
    {
        printf("\n\n--- SMART PARKING SYSTEM ---");
        printf("\n1. Park Vehicle");
        printf("\n2. Remove Vehicle");
        printf("\n3. Display Parking Status");
        printf("\n4. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: parkVehicle(); break;
            case 2: removeVehicle(); break;
            case 3: display(); break;
            case 4: printf("Parking system closed."); break;
            default: printf("Invalid choice.");
        }

    } while(choice != 4);
}
