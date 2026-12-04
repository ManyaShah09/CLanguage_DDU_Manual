/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

// Function declaration
void printline();

int main()
{

    printf("----Print equal to sign 81 times using a function----\n");

    printf("Before calling function:\n");
    printline();//Function Call
    printf("After calling function.\n");

    return 0;
}

// Function definition
void printline()
{
    int i;

    for(i=1; i<=81; i++)
        printf(" = ");

    printf("\n");
}