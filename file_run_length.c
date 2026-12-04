#include <stdio.h>

void main()
{
    FILE *fp;
    char filename[50];
    int current, next, count;

    printf("Enter filename: ");
    scanf("%49s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("Unable to open file.");
        return;
    }

    current = fgetc(fp);

    if(current == EOF)
    {
        printf("File is empty.");
        fclose(fp);
        return;
    }

    count = 1;

    while((next = fgetc(fp)) != EOF)
    {
        if(next == current)
        {
            count++;
        }
        else
        {
            printf("%c:%d ", current, count);
            current = next;
            count = 1;
        }
    }

    printf("%c:%d", current, count);

    fclose(fp);
}
