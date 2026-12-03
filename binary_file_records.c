#include <stdio.h>

struct employee
{
    int id;
    char name[30];
    float salary;
};

void main()
{
    FILE *fp;
    struct employee e;
    int n, i;

    fp = fopen("employee.dat", "wb");

    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return;
    }

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid number.");
        fclose(fp);
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("\nEnter employee ID: ");
        scanf("%d", &e.id);

        printf("Enter employee name: ");
        scanf("%29s", e.name);

        printf("Enter salary: ");
        scanf("%f", &e.salary);

        fwrite(&e, sizeof(e), 1, fp);
    }

    fclose(fp);

    fp = fopen("employee.dat", "rb");

    if(fp == NULL)
    {
        printf("Unable to read file.");
        return;
    }

    printf("\nEmployee Records:\n");

    while(fread(&e, sizeof(e), 1, fp) == 1)
    {
        printf("\nID: %d", e.id);
        printf("\nName: %s", e.name);
        printf("\nSalary: %.2f\n", e.salary);
    }

    fclose(fp);
}
