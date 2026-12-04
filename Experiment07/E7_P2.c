/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

// Function declaration
float compoundInterset( float P, int n, float r);

int main()
{

    float P,r, totalAmount;
    int n;

    printf("----Calculate compound interest using a function----\n");

    // Input principal, interest rate, and time periods
    printf("Enter principal amount: ");
    scanf("%f", &P);

    printf("Enter rate of interest in decimal: ");
    scanf("%f",&r);

    printf("Enter number of periods: ");
    scanf("%d", &n);

    //Function Call
    totalAmount = compoundInterest(P, n, r);

    printf("Your total amount after %d periods will be: %2f", n, totalAmount);

    return 0;
}

// Function definition
float compoundInterest(float P, int n, float r)
{
    float total;
    int i;

    for(i=0; i<n; i++)
    {
        total = P * (1+r);
        P = total;
    }

    return total;

}