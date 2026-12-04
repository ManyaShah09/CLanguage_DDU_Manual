/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{
    /*--C = Temperature in Celsuis
        F = Temperature in Fahreneit--*/
    float C,F;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &F);

    /*--Convert Fahrenheit to Celsius--*/
    C = (F-32)/1.8;
    
    printf("Formula to convert Fahrenheit to Celsius: C = (F - 32) / 1.8\n");

    /*--Display the result--*/
    printf("Temperature in Celsius: %f", C);
    
    return 0;
}