/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include <stdio.h>

union book
{
    char isbn[20];
    char title[50];
    float price;
};

int main()
{
    union book b;
    char temp;

    printf("----Store and display book details using union----\n");

    // Read and display ISBN number
    printf("Enter ISBN number: ");
    scanf("%19s", b.isbn);

    printf("\nISBN Number: %s\n", b.isbn);

    scanf("%c", &temp);

    // Read and display book title
    printf("\nEnter Book Title: ");
    scanf("%49[^\n]", b.title);

    //scanf("%c", &temp);

    printf("Book Title: %s\n", b.title);

    // Read and display book price
    printf("\nEnter Book Price: ");
    scanf("%f", &b.price);

    printf("Book Price: %.2f\n", b.price);

    return 0;
}