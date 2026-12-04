/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>
#include<string.h>

int main()
{
    char str[100];
    int i, length;

    printf("----Reverse a given string----\n");

    printf("Enter a string: ");
    scanf("%[^\n]", &str);

    length = strlen(str);  // Find total number of characters

    //Display Result
    printf("Reverse of string: ");

    for(i = length-1; i>=0; i--) //Print characters from last index to first
        printf("%c", str[i]);

    return 0;
}