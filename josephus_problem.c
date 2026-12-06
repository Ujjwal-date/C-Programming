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
    struct node *temp;
    struct node *prev;

    int n, k, i;

    printf("Enter number of people: ");
    scanf("%d", &n);

    printf("Enter elimination interval: ");
    scanf("%d", &k);

    if(n < 1 || n > 1000 || k < 1)
    {
        printf("Invalid input.");
        return;
    }

    for(i = 1; i <= n; i++)
    {
        temp = (struct node *)malloc(sizeof(struct node));

        if(temp == NULL)
        {
            printf("Memory allocation failed.");
            return;
        }

        temp->data = i;

        if(head == NULL)
            head = temp;
        else
            last->next = temp;

        last = temp;
    }

    last->next = head;

    temp = head;
    prev = last;

    while(temp->next != temp)
    {
        for(i = 1; i < k; i++)
        {
            prev = temp;
            temp = temp->next;
        }

        printf("Eliminated: %d\n", temp->data);

        prev->next = temp->next;
        free(temp);

        temp = prev->next;
    }

    printf("\nSurvivor = %d", temp->data);

    free(temp);
}
