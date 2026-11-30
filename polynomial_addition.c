#include <stdio.h>

void main()
{
    int a[20], b[20], result[20];
    int degree, i;

    printf("Enter polynomial degree (0 to 19): ");
    scanf("%d", &degree);

    if(degree < 0 || degree > 19)
    {
        printf("Invalid degree.");
        return;
    }

    printf("\nEnter coefficients of first polynomial:\n");

    for(i = degree; i >= 0; i--)
    {
        printf("Coefficient of x^%d: ", i);
        scanf("%d", &a[i]);
    }

    printf("\nEnter coefficients of second polynomial:\n");

    for(i = degree; i >= 0; i--)
    {
        printf("Coefficient of x^%d: ", i);
        scanf("%d", &b[i]);
    }

    for(i = 0; i <= degree; i++)
        result[i] = a[i] + b[i];

    printf("\nResultant polynomial:\n");

    for(i = degree; i >= 0; i--)
    {
        printf("%dx^%d", result[i], i);

        if(i > 0)
            printf(" + ");
    }
}
