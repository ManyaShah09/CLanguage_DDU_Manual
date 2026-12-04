/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include <stdio.h>

struct item
{
    char name[30];
    float price;
    int quantity;
};

// Update function
struct item update(struct item x)
{
    printf("\nEnter updated price: ");
    scanf("%f", &x.price);

    printf("Enter updated quantity: ");
    scanf("%d", &x.quantity);

    return x;
}

int main()
{
    struct item a;

    // Input item details
    printf("Enter item name: ");
    scanf("%s", a.name);

    printf("Enter item price: ");
    scanf("%f", &a.price);

    printf("Enter item quantity: ");
    scanf("%d", &a.quantity);

    // Calling update function
    a = update(a);

    // Display updated details
    printf("\nUpdated Item Details:\n");

    printf("Name: %s\n", a.name);
    printf("Price: %.2f\n", a.price);
    printf("Quantity: %d\n", a.quantity);

    return 0;
}