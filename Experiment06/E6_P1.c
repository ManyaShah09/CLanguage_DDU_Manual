/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{
    char str1[100], str2[100];
    int i=0;
    int same=1; // same=1 means strings match!

    printf("----Compare two strings without strcmp----\n");
    
    /*--Read two strings from user--*/
    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    /*--Compare characters until both strings reach null terminator--*/
    while( str1[i] != 0 || str2[i] != 0)
    {
        if( str1[i] != str2[i] )
        {
            same = 0; // Mark as different and stop checking
            break;
        }

        i++;
    }

    //Display result
    if(same == 1)
        printf("Given strings are same.");

    else
        printf("Given strings are not same.");


    return 0;
}