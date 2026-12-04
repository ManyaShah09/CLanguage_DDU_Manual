/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{
    //Declaring variables
    int c;
    int bk = 0;
    int t = 0;
    int nl = 0;

    printf("--------This Program is to count BLANKS, TABS & NEWLINES--------\n");
    printf("To end the loop, enter the '$' sign.");
    printf("Enter text: ");

    while((c = getchar()) != '$') /*-- Read one character at a time until the user enters '$'--*/
    {
        if(c == ' ') //If the character is a blank space
            bk++;

        else if(c == '\t') //If the character is a tab
            t++;

        else if(c == '\n') //If the character is a newline (Enter key)
            nl++;
    }

    /*--Display the final counts of blanks, tabs, and newlines--*/
    printf("\n--------Character Counts--------\n");

    printf("Number of Blanks = %d\n", bk);
    printf("Number of Tabs = %d\n", t);
    printf("Number of NewLines = %d\n", nl);

    return 0;
}