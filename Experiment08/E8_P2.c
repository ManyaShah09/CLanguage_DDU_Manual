/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

// Function declaration
int sumDigits(int n);

int main()
{
    int n, sum;

    printf("----Calculate sum of digits using recursion----\n");

    printf("Enter a number: ");
    scanf("%d", &n);

    sum = sumDigits(n); //Functon call

    printf("Sum of Digits = %d", sum);

    return 0;
}

int sumDigits(int n)
{
    if(n == 0) // Base condition: stop when no digits remain
        return 0;

    else
        return ( (n % 10) + sumDigits (n/10) ); // Recursive call
    
}