/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{
    int i,j,k,n;

    printf("=== Program to Print a Number Pyramid Pattern ===\n\n");

    printf("Enter the value of n: ");
    scanf("%d", &n);

    for(i=1; i<=n; i++) /*-- Outer loop controls the number of rows --*/
{
    for(k=1; k<=(n-i); k++) /*-- First inner loop prints leading spaces to center the numbers --*/
    {
        printf(" ");
    }

    for(j=1; j<=i; j++) /*-- Second inner loop prints the current row number (i) repeatedly --*/
    {
        printf("%d ", i);
    }

    printf("\n");
}


    return 0;
}