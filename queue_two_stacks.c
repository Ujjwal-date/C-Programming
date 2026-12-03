#include <stdio.h>

#define SIZE 50

int stack1[SIZE], stack2[SIZE];
int top1 = -1, top2 = -1;

void enqueue(int value)
{
    if(top1 == SIZE - 1)
    {
        printf("Queue is full.\n");
        return;
    }

    stack1[++top1] = value;
    printf("Element inserted.\n");
}

void transfer()
{
    while(top1 != -1)
        stack2[++top2] = stack1[top1--];
}

void dequeue()
{
    if(top2 == -1)
        transfer();

    if(top2 == -1)
    {
        printf("Queue is empty.\n");
        return;
    }

    printf("Deleted element: %d\n", stack2[top2--]);
}

void display()
{
    int i;

    if(top1 == -1 && top2 == -1)
    {
        printf("Queue is empty.\n");
        return;
    }

    printf("Queue: ");

    for(i = top2; i >= 0; i--)
        printf("%d ", stack2[i]);

    for(i = 0; i <= top1; i++)
        printf("%d ", stack1[i]);

    printf("\n");
}

void main()
{
    int choice, value;

    do
    {
        printf("\n1.Enqueue");
        printf("\n2.Dequeue");
        printf("\n3.Display");
        printf("\n4.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                break;

            default:
                printf("Invalid choice.");
        }

    } while(choice != 4);
}
