/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{
    int i,j,n;

    printf("=== Program to Print a Right-Angled Star (*) Triangle ===\n\n");

    printf("Enter the value of n : ");
    scanf("%d", &n);

    for(i=0; i<n; i++) /*-- Outer loop controls the number of rows--*/
    {    for(j=0; j<=i; j++) /*--Inner loop prints stars in each row--*/
        {  
            printf(" *");
        }
            printf("\n");
    }
    
    return 0;
}