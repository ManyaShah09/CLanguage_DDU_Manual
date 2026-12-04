/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{
    int i,n;
    int a,b,c;

    /*--Initialize the first two numbers of the Fibonacci series--*/
    a=0;
    b=1;

    printf("=== Program to Print the Fibonacci Series ===\n\n");

    printf("Enter the value of n: ");
    scanf("%d", &n);

    for(i=1; i<=n; i++) /*--Loop n times to generate and print each term--*/
    {
        printf("%d ", a); /*--Print the current term--*/

        c = a+b; /*--Calculate the next term by adding the previous two--*/
        
        a = b; // Move the second number into the first
        b = c; // Move the new sum into the second
    }

    return 0;
}