#include <stdio.h>

void main()
{
    int x = 0, y = 0;
    int choice, steps;

    printf("Robot Starting Position: (0, 0)\n");

    do
    {
        printf("\n--- ROBOT CONTROL ---");
        printf("\n1. Move Forward");
        printf("\n2. Move Backward");
        printf("\n3. Move Right");
        printf("\n4. Move Left");
        printf("\n5. Show Position");
        printf("\n6. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        if(choice >= 1 && choice <= 4)
        {
            printf("Enter number of steps: ");
            scanf("%d", &steps);

            if(steps < 0 || steps > 1000)
            {
                printf("Invalid steps.");
                continue;
            }
        }

        switch(choice)
        {
            case 1:
                y += steps;
                break;

            case 2:
                y -= steps;
                break;

            case 3:
                x += steps;
                break;

            case 4:
                x -= steps;
                break;

            case 5:
                printf("Current Position: (%d, %d)", x, y);
                break;

            case 6:
                printf("Robot stopped.");
                break;

            default:
                printf("Invalid choice.");
        }

        if(choice >= 1 && choice <= 4)
            printf("\nNew Position: (%d, %d)", x, y);

    } while(choice != 6);
}
