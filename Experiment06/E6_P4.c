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
    int flag = 1; // flag = 1 means palindrome

    printf("----Check whether a string is a palindrome----\n");

    printf("Enter a string: ");
    scanf("%s", str);

    length = strlen(str); /*----Find length of string----*/

    /*----Check Palindrome----*/
    for(i=0; i<length/2; i++)
    {
        if(str[i] != str[length-1-i]) // Compare start character with end character
        {
            flag = 0;
            break;
        }
    }

    /*----Display Result----*/
    if(flag == 1)
        printf("The string is Palindrome.");

    else
       printf("The string is not Palindrome.");
 
    return 0;
}