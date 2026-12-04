/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{
    int n;

    printf("=== Program to Check Whether a Number is Even or Odd ===\n\n");

    printf("Enter a number: ");
    scanf("%d", &n);

    /*--Check if the number is completely divisible by 2--*/
    if(n % 2 == 0)
        printf("The given number is EVEN."); /*--If remainder is 0, print that the number is even--*/

    else
        printf("The given number is ODD."); /*--Otherwise, print that the number is odd--*/

    return 0;
}