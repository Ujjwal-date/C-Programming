#include <stdio.h>

void main()
{
    FILE *fp;
    char name[50];
    int roll, i;
    float marks, total = 0;

    fp = fopen("result.txt", "w");

    if(fp == NULL)
    {
        printf("Unable to create file.");
        return;
    }

    printf("Enter student name: ");
    scanf(" %49[^\n]", name);

    printf("Enter roll number: ");
    scanf("%d", &roll);

    fprintf(fp, "Student Name: %s\n", name);
    fprintf(fp, "Roll Number: %d\n", roll);

    for(i = 1; i <= 5; i++)
    {
        printf("Enter marks of subject %d: ", i);
        scanf("%f", &marks);

        if(marks < 0 || marks > 100)
        {
            printf("Invalid marks.");
            fclose(fp);
            return;
        }

        total += marks;
    }

    fprintf(fp, "Total Marks: %.2f\n", total);
    fprintf(fp, "Percentage: %.2f%%\n", total / 5);

    fclose(fp);

    printf("\nStudent result saved in result.txt");
}
