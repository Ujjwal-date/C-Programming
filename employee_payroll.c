#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float basic;
    float hra;
    float da;
    float deduction;
    float netSalary;
};

void main()
{
    struct Employee e[30];
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if(n < 1 || n > 30)
    {
        printf("Invalid employee count.");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("\nEmployee ID: ");
        scanf("%d", &e[i].id);

        printf("Employee Name: ");
        scanf("%29s", e[i].name);

        printf("Basic Salary: ");
        scanf("%f", &e[i].basic);

        if(e[i].basic < 0)
        {
            printf("Invalid salary.");
            return;
        }

        e[i].hra = e[i].basic * 0.20;
        e[i].da = e[i].basic * 0.10;
        e[i].deduction = e[i].basic * 0.05;

        e[i].netSalary =
        e[i].basic + e[i].hra + e[i].da -
        e[i].deduction;
    }

    printf("\n--- EMPLOYEE PAYROLL ---\n");

    for(i = 0; i < n; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nBasic Salary: %.2f", e[i].basic);
        printf("\nHRA: %.2f", e[i].hra);
        printf("\nDA: %.2f", e[i].da);
        printf("\nDeduction: %.2f", e[i].deduction);
        printf("\nNet Salary: %.2f\n", e[i].netSalary);
    }
}
