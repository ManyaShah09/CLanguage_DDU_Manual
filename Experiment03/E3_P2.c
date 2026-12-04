/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{

    int n;

    printf("----To check whether a given number is postive, negative or zero----\n");

    //Read input number
    printf("Enter a number: ");
    scanf("%d", &n);

    //Check if the number is positive, negative, or zero
    if(n>0)
        printf("The given number is POSITIVE.");

    else if(n<0)
        printf("The given number is NEGATIVE.");

    else
        printf("The given number is ZERO.");

    return 0;
}