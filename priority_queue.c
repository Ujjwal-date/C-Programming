#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    int priority;
    struct node *next;
};

struct node *front = NULL;

void insert(int value, int p)
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Memory allocation failed.");
        return;
    }

    newnode->data = value;
    newnode->priority = p;

    if(front == NULL || p < front->priority)
    {
        newnode->next = front;
        front = newnode;
    }
    else
    {
        temp = front;

        while(temp->next != NULL &&
              temp->next->priority <= p)
            temp = temp->next;

        newnode->next = temp->next;
        temp->next = newnode;
    }
}

void delete()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("Queue is empty.");
        return;
    }

    temp = front;

    printf("Deleted element: %d\n", temp->data);

    front = front->next;
    free(temp);
}

void display()
{
    struct node *temp = front;

    if(temp == NULL)
    {
        printf("Queue is empty.");
        return;
    }

    while(temp != NULL)
    {
        printf("Data: %d Priority: %d\n",
               temp->data, temp->priority);

        temp = temp->next;
    }
}

void main()
{
    int choice, value, p;

    do
    {
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit\n");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value and priority: ");
                scanf("%d%d", &value, &p);
                insert(value, p);
                break;

            case 2:
                delete();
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
