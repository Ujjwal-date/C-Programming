#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push()
{
    struct Node *newNode;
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
    newNode->next = top;
    top = newNode;

    printf("Element pushed.\n");
}

void pop()
{
    struct Node *temp;

    if(top == NULL)
    {
        printf("Stack is empty.\n");
        return;
    }

    temp = top;

    printf("Deleted element: %d\n", top->data);

    top = top->next;
    free(temp);
}

void display()
{
    struct Node *temp = top;

    if(temp == NULL)
    {
        printf("Stack is empty.\n");
        return;
    }

    printf("Stack elements: ");

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

void main()
{
    int choice;

    do
    {
        printf("\n1.Push\n2.Pop\n3.Display\n4.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: break;
            default: printf("Invalid choice.\n");
        }

    } while(choice != 4);

    while(top != NULL)
        pop();
}
