#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void main()
{
    struct node *head = NULL;
    struct node *last = NULL;
    struct node *slow, *fast;
    struct node *newnode;

    int n, i, cyclePosition;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid number of nodes.");
        return;
    }

    for(i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        if(newnode == NULL)
        {
            printf("Memory allocation failed.");
            return;
        }

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
            last->next = newnode;

        last = newnode;
    }

    printf("Enter cycle position (0 for no cycle): ");
    scanf("%d", &cyclePosition);

    if(cyclePosition < 0 || cyclePosition > n)
    {
        printf("Invalid position.");
        return;
    }

    if(cyclePosition > 0)
    {
        slow = head;

        for(i = 1; i < cyclePosition; i++)
            slow = slow->next;

        last->next = slow;
    }

    slow = head;
    fast = head;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if(slow == fast)
        {
            printf("Cycle detected in linked list.");
            return;
        }
    }

    printf("No cycle detected in linked list.");
}
