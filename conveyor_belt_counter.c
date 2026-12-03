#include <stdio.h>

void main()
{
    int totalObjects = 0;
    int detected, choice;
    int rejected = 0;
    int accepted = 0;

    do
    {
        printf("\n--- CONVEYOR BELT MONITOR ---");
        printf("\n1. Detect Accepted Object");
        printf("\n2. Detect Rejected Object");
        printf("\n3. Display Production Report");
        printf("\n4. Reset Counter");
        printf("\n5. Stop System");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Accepted object detected.");
                accepted++;
                totalObjects++;
                break;

            case 2:
                printf("Rejected object detected.");
                rejected++;
                totalObjects++;
                break;

            case 3:
                printf("\nTotal Objects: %d", totalObjects);
                printf("\nAccepted Objects: %d", accepted);
                printf("\nRejected Objects: %d", rejected);

                if(totalObjects > 0)
                {
                    printf("\nAcceptance Rate: %.2f%%",
                    (float)accepted / totalObjects * 100);
                }
                break;

            case 4:
                totalObjects = 0;
                accepted = 0;
                rejected = 0;

                printf("Counters reset successfully.");
                break;

            case 5:
                printf("Conveyor monitoring stopped.");
                break;

            default:
                printf("Invalid choice.");
        }

    } while(choice != 5);
}
