#include <stdio.h>

struct Passenger
{
    int ticketNo;
    char name[30];
    int age;
    int seats;
};

void main()
{
    struct Passenger p[50];
    int choice, count = 0;
    int i, ticket, found;
    int nextTicket = 1001;

    do
    {
        printf("\n--- RAILWAY BOOKING ---");
        printf("\n1. Book Ticket");
        printf("\n2. Display Passengers");
        printf("\n3. Search Ticket");
        printf("\n4. Cancel Ticket");
        printf("\n5. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(count == 50)
                {
                    printf("Booking limit reached.");
                    break;
                }

                p[count].ticketNo = nextTicket++;

                printf("Enter passenger name: ");
                scanf("%29s", p[count].name);

                printf("Enter age: ");
                scanf("%d", &p[count].age);

                printf("Enter number of seats: ");
                scanf("%d", &p[count].seats);

                if(p[count].age <= 0 ||
                   p[count].seats <= 0)
                {
                    printf("Invalid details.");
                    nextTicket--;
                    break;
                }

                printf("Ticket booked! Number: %d",
                       p[count].ticketNo);

                count++;
                break;

            case 2:
                if(count == 0)
                {
                    printf("No bookings available.");
                    break;
                }

                for(i = 0; i < count; i++)
                {
                    printf("\nTicket: %d", p[i].ticketNo);
                    printf("\nName: %s", p[i].name);
                    printf("\nAge: %d", p[i].age);
                    printf("\nSeats: %d\n", p[i].seats);
                }
                break;

            case 3:
                printf("Enter ticket number: ");
                scanf("%d", &ticket);

                found = 0;

                for(i = 0; i < count; i++)
                {
                    if(p[i].ticketNo == ticket)
                    {
                        printf("Passenger: %s", p[i].name);
                        found = 1;
                        break;
                    }
                }

                if(!found)
                    printf("Ticket not found.");
                break;

            case 4:
                printf("Enter ticket number to cancel: ");
                scanf("%d", &ticket);

                found = 0;

                for(i = 0; i < count; i++)
                {
                    if(p[i].ticketNo == ticket)
                    {
                        for(; i < count - 1; i++)
                            p[i] = p[i + 1];

                        count--;
                        found = 1;

                        printf("Ticket cancelled.");
                        break;
                    }
                }

                if(!found)
                    printf("Ticket not found.");
                break;

            case 5:
                printf("Exiting system.");
                break;

            default:
                printf("Invalid choice.");
        }

    } while(choice != 5);
}
