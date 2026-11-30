#include <stdio.h>

struct Product
{
    int id;
    char name[30];
    int quantity;
    float price;
};

void main()
{
    struct Product p[50];
    int n, i, searchId, found = 0;
    float totalValue = 0;

    printf("Enter number of products: ");
    scanf("%d", &n);

    if(n < 1 || n > 50)
    {
        printf("Invalid number of products.");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("\nEnter Product ID: ");
        scanf("%d", &p[i].id);

        printf("Enter Product Name: ");
        scanf("%29s", p[i].name);

        printf("Enter Quantity: ");
        scanf("%d", &p[i].quantity);

        printf("Enter Price: ");
        scanf("%f", &p[i].price);

        if(p[i].quantity < 0 || p[i].price < 0)
        {
            printf("Invalid product details.");
            return;
        }

        totalValue += p[i].quantity * p[i].price;
    }

    printf("\nEnter Product ID to search: ");
    scanf("%d", &searchId);

    for(i = 0; i < n; i++)
    {
        if(p[i].id == searchId)
        {
            printf("\nProduct Found!");
            printf("\nName: %s", p[i].name);
            printf("\nQuantity: %d", p[i].quantity);
            printf("\nPrice: Rs. %.2f", p[i].price);

            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nProduct not found.");

    printf("\nTotal Inventory Value: Rs. %.2f",
           totalValue);
}
