/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{

    int i, n, flag;
    flag = 0;

     printf("=== Program to Check Whether a Number is Prime or Not ===\n\n");

    printf("Enter the value of n: ");
    scanf("%d", &n);

    /*--Numbers less than or equal to 1 are not prime--*/
    if(n<=1)
        printf("Invalid Input. Please Try Again.");

    else
    {
        for(i=2; i<n; i++) //Check if n is divisible by any number from 2 up to n - 1
        {
            if(n % i == 0)
            {
                flag = 1; //Found a number that divides n, so it's not prime (stop loop)
                break;
            }
        }
    }

    if(flag == 0)
        printf("The given number is PRIME.");

    else
        printf("The given number is NOT-PRIME.");

    return 0;
}