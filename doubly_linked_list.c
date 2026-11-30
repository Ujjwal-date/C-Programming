#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;

void insert()
{
    struct Node *newNode, *temp;
    int value;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if(newNode == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &value);

    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;

    if(head == NULL)
        head = newNode;
    else
    {
        temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
        newNode->prev = temp;
    }

    printf("Node inserted.\n");
}

void displayForward()
{
    struct Node *temp = head;

    if(temp == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("Forward: ");

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

void displayBackward()
{
    struct Node *temp = head;

    if(temp == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    while(temp->next != NULL)
        temp = temp->next;

    printf("Backward: ");

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->prev;
    }

    printf("\n");
}

void main()
{
    int choice;

    do
    {
        printf("\n1.Insert");
        printf("\n2.Display Forward");
        printf("\n3.Display Backward");
        printf("\n4.Exit");
        printf("\nEnter choice: ");

        scanf("%d", &choice);

        switch(choice)
        {
            case 1: insert(); break;
            case 2: displayForward(); break;
            case 3: displayBackward(); break;
            case 4: break;
            default: printf("Invalid choice.\n");
        }

    } while(choice != 4);
}
