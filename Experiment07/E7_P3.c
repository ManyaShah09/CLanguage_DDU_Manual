/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

// Function declaration
float totalAmount(int p, int n, float r);

int main()
{
 
    int p,n;
    float r,a;

    // Input principal, interest rate, and time periods
    printf("Enter principal amount: ");
    scanf("%d", &p);

    printf("Enter rate of interest in decimal: ");
    scanf("%f",&r);

    printf("Enter number of periods: ");
    scanf("%d", &n);

    a = totalAmount(p,n,r); //Function call

    printf("Your total amount after %d periods will be: %2f", n, a);

    return 0;
}

// Function definition
float totalAmount(int p, int n, float r)
{
    int i;

    float total = p;

    for(i=0; i<n; i++)
        total = total * (1+r); // Apply interest for each period

    return total;
    
}
