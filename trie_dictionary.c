#include <stdio.h>
#include <stdlib.h>

struct trie
{
    int end;
    struct trie *child[26];
};

struct trie *createNode()
{
    int i;
    struct trie *newnode;

    newnode = (struct trie *)malloc(sizeof(struct trie));

    if(newnode == NULL)
        return NULL;

    newnode->end = 0;

    for(i = 0; i < 26; i++)
        newnode->child[i] = NULL;

    return newnode;
}

void insert(struct trie *root, char word[])
{
    int i, index;
    struct trie *temp = root;

    for(i = 0; word[i] != '\0'; i++)
    {
        if(word[i] < 'a' || word[i] > 'z')
        {
            printf("Use lowercase letters only.\n");
            return;
        }

        index = word[i] - 'a';

        if(temp->child[index] == NULL)
        {
            temp->child[index] = createNode();

            if(temp->child[index] == NULL)
            {
                printf("Memory allocation failed.\n");
                return;
            }
        }

        temp = temp->child[index];
    }

    temp->end = 1;
    printf("Word inserted.\n");
}

int search(struct trie *root, char word[])
{
    int i, index;
    struct trie *temp = root;

    for(i = 0; word[i] != '\0'; i++)
    {
        if(word[i] < 'a' || word[i] > 'z')
            return 0;

        index = word[i] - 'a';

        if(temp->child[index] == NULL)
            return 0;

        temp = temp->child[index];
    }

    return temp->end;
}

void main()
{
    struct trie *root;
    char word[50];
    int choice;

    root = createNode();

    if(root == NULL)
    {
        printf("Memory allocation failed.");
        return;
    }

    do
    {
        printf("\n1.Insert word\n2.Search word\n3.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter word: ");
                scanf("%49s", word);
                insert(root, word);
                break;

            case 2:
                printf("Enter word: ");
                scanf("%49s", word);

                if(search(root, word))
                    printf("Word found.");
                else
                    printf("Word not found.");

                break;

            case 3:
                printf("Exiting.");
                break;

            default:
                printf("Invalid choice.");
        }

    } while(choice != 3);
}
