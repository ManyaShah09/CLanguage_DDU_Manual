/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{

    int n,i;
    int fact = 1;

    printf("=== Program to Find the Factorial of a Number ===\n\n");

    printf("Enter the value of n: ");
    scanf("%d",&n);

    for(i=1; i<=n; i++) /*--Multiply all numbers from 1 up to n to calculate the factorial--*/
        fact = fact * i;

    /*--Display the calculated factorial--*/
    printf("The Factorial of given number %d is %d", n, fact);

    return 0;
}