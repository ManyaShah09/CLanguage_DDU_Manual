/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include <stdio.h>
#include <string.h>

struct product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct product p[5], temp;
    int i, j;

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

    // Sort products alphabetically
    for(i = 0; i < 5; i++)
    {
        for(j = i + 1; j < 5; j++)
        {
            if(strcmp(p[i].name, p[j].name) > 0)
            {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    // Display sorted products
    printf("\nProducts in Alphabetical Order:\n");

    printf("\nID\tName\tPrice\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\t%s\t%.2f\n",
        p[i].id, p[i].name, p[i].price);
    }

    return 0;
}