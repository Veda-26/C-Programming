#include <stdio.h>

struct Product
{
    int id;
    char name[100];
    int quantity;
    float price;
};

int main()
{
    struct Product p[100];
    int n, i, highestQuantity = 0, highestPrice = 0;
    float totalValue = 0;

    printf("Enter the number of products: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
        printf("Enter a number between 1 and 100.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of product %d\n", i + 1);

        printf("Product ID: ");
        scanf("%d", &p[i].id);

        printf("Product name: ");
        scanf(" %99[^\n]", p[i].name);

        printf("Quantity: ");
        scanf("%d", &p[i].quantity);

        printf("Price: ");
        scanf("%f", &p[i].price);

        totalValue += p[i].quantity * p[i].price;

        if (p[i].quantity > p[highestQuantity].quantity)
        {
            highestQuantity = i;
        }

        if (p[i].price > p[highestPrice].price)
        {
            highestPrice = i;
        }
    }

    printf("\nTotal inventory value: %.2f\n", totalValue);

    printf("\nProduct with highest quantity:\n");
    printf("ID: %d\n", p[highestQuantity].id);
    printf("Name: %s\n", p[highestQuantity].name);
    printf("Quantity: %d\n", p[highestQuantity].quantity);
    printf("Price: %.2f\n", p[highestQuantity].price);

    printf("\nProduct with highest price:\n");
    printf("ID: %d\n", p[highestPrice].id);
    printf("Name: %s\n", p[highestPrice].name);
    printf("Quantity: %d\n", p[highestPrice].quantity);
    printf("Price: %.2f\n", p[highestPrice].price);

    return 0;
}