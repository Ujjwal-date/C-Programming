#include <stdio.h>

#define SIZE 5

int buffer[SIZE];
int front = 0;
int rear = -1;
int count = 0;

void insert(int value)
{
    if(count == SIZE)
    {
        printf("Buffer full. Oldest reading overwritten.\n");

        front = (front + 1) % SIZE;
        count--;
    }

    rear = (rear + 1) % SIZE;

    buffer[rear] = value;
    count++;

    printf("Reading stored successfully.\n");
}

void display()
{
    int i, index;

    if(count == 0)
    {
        printf("Buffer is empty.");
        return;
    }

    printf("\nStored sensor readings:\n");

    for(i = 0; i < count; i++)
    {
        index = (front + i) % SIZE;
        printf("%d ", buffer[index]);
    }
}

void average()
{
    int i, index;
    float sum = 0;

    if(count == 0)
    {
        printf("No sensor readings available.");
        return;
    }

    for(i = 0; i < count; i++)
    {
        index = (front + i) % SIZE;
        sum += buffer[index];
    }

    printf("Average reading = %.2f", sum / count);
}

void main()
{
    int choice, value;

    do
    {
        printf("\n\n1.Insert Reading");
        printf("\n2.Display Readings");
        printf("\n3.Calculate Average");
        printf("\n4.Exit");
        printf("\nEnter choice: ");

        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter sensor reading: ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                display();
                break;

            case 3:
                average();
                break;

            case 4:
                break;

            default:
                printf("Invalid choice.");
        }

    } while(choice != 4);
}
