#include <stdio.h>
#include <string.h>

struct student
{
    int roll;
    char name[30];
    float marks;
};

void main()
{
    struct student s[50];
    int n, i, searchRoll, found = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if(n < 1 || n > 50)
    {
        printf("Invalid number.");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &s[i].roll);

        printf("Enter name: ");
        scanf("%29s", s[i].name);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);

        if(s[i].marks < 0 || s[i].marks > 100)
        {
            printf("Invalid marks.");
            return;
        }
    }

    printf("\nEnter roll number to search: ");
    scanf("%d", &searchRoll);

    for(i = 0; i < n; i++)
    {
        if(s[i].roll == searchRoll)
        {
            printf("\nStudent Found");
            printf("\nRoll: %d", s[i].roll);
            printf("\nName: %s", s[i].name);
            printf("\nMarks: %.2f", s[i].marks);

            found = 1;
            break;
        }
    }

    if(!found)
        printf("Student not found.");
}
