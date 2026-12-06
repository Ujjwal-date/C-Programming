#include <stdio.h>

#define SIZE 10

int deque[SIZE];
int front = -1, rear = -1;

void insertFront(int value)
{
    if((front == 0 && rear == SIZE - 1) ||
       front == rear + 1)
    {
        printf("Deque is full.");
        return;
    }

    if(front == -1)
    {
        front = rear = 0;
    }
    else if(front == 0)
        front = SIZE - 1;
    else
        front--;

    deque[front] = value;
}

void insertRear(int value)
{
    if((front == 0 && rear == SIZE - 1) ||
       front == rear + 1)
    {
        printf("Deque is full.");
        return;
    }

    if(front == -1)
    {
        front = rear = 0;
    }
    else if(rear == SIZE - 1)
        rear = 0;
    else
        rear++;

    deque[rear] = value;
}

void deleteFront()
{
    if(front == -1)
    {
        printf("Deque is empty.");
        return;
    }

    printf("Deleted: %d\n", deque[front]);

    if(front == rear)
        front = rear = -1;
    else if(front == SIZE - 1)
        front = 0;
    else
        front++;
}

void deleteRear()
{
    if(front == -1)
    {
        printf("Deque is empty.");
        return;
    }

    printf("Deleted: %d\n", deque[rear]);

    if(front == rear)
        front = rear = -1;
    else if(rear == 0)
        rear = SIZE - 1;
    else
        rear--;
}

void display()
{
    int i;

    if(front == -1)
    {
        printf("Deque is empty.");
        return;
    }

    printf("Deque: ");

    i = front;

    while(1)
    {
        printf("%d ", deque[i]);

        if(i == rear)
            break;

        i = (i + 1) % SIZE;
    }
}

void main()
{
    int choice, value;

    do
    {
        printf("\n\n1.Insert Front");
        printf("\n2.Insert Rear");
        printf("\n3.Delete Front");
        printf("\n4.Delete Rear");
        printf("\n5.Display");
        printf("\n6.Exit");
        printf("\nEnter choice: ");

        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertFront(value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertRear(value);
                break;

            case 3:
                deleteFront();
                break;

            case 4:
                deleteRear();
                break;

            case 5:
                display();
                break;

            case 6:
                break;

            default:
                printf("Invalid choice.");
        }

    } while(choice != 6);
}
