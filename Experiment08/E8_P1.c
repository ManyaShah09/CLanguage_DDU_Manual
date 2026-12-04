/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

// Function declaration
int power(int x, int n);

int main()
{

    int x, n, ans;

    printf("----Calculate power of a number using recursion----\n");

    // Input base and exponent
    printf("Enter the base x: ");
    scanf("%d", &x);

    printf("Enter the exponent n: ");
    scanf("%d", &n);

    ans = power(x,n); //Functon call

    printf("Answer = %d", ans);


    return 0;
}

//Function definition
int power(int x, int n)
{
    if(n == 0) // Base condition: any number raised to 0 is 1
        return 1;

    else
        return( x * power(x, n-1));  // Recursive call
}

