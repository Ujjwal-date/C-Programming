#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *createNode(int value)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if(newNode == NULL)
        return NULL;

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node *insert(struct Node *root, int value)
{
    if(root == NULL)
        return createNode(value);

    if(value < root->data)
        root->left = insert(root->left, value);
    else if(value > root->data)
        root->right = insert(root->right, value);

    return root;
}

void inorder(struct Node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void search(struct Node *root, int value)
{
    while(root != NULL)
    {
        if(root->data == value)
        {
            printf("Element found.\n");
            return;
        }

        if(value < root->data)
            root = root->left;
        else
            root = root->right;
    }

    printf("Element not found.\n");
}

void main()
{
    struct Node *root = NULL;
    int choice, value;

    do
    {
        printf("\n1.Insert");
        printf("\n2.Display Inorder");
        printf("\n3.Search");
        printf("\n4.Exit");
        printf("\nEnter choice: ");

        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                root = insert(root, value);
                break;

            case 2:
                inorder(root);
                printf("\n");
                break;

            case 3:
                printf("Enter value to search: ");
                scanf("%d", &value);
                search(root, value);
                break;

            case 4:
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while(choice != 4);
}
