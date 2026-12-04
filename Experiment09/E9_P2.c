/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include <stdio.h>

struct product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct product p[5];
    int i, search, found = 0;

    // Input product details
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter product ID: ");
        scanf("%d", &p[i].id);

        printf("Enter product name: ");
        scanf("%s", p[i].name);

        printf("Enter product price: ");
        scanf("%f", &p[i].price);
    }

    // Search product
    printf("\nEnter ID to search: ");
    scanf("%d", &search);

    for(i = 0; i < 5; i++)
    {
        if(p[i].id == search)
        {
            printf("\nProduct Found!");
            printf("\nID: %d", p[i].id);
            printf("\nName: %s", p[i].name);
            printf("\nPrice: %.2f", p[i].price);

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("\nProduct not found.");
    }

    return 0;
}