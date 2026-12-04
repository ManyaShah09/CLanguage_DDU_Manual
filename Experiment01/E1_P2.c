/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{
    /*--Use of ESCAPE SEQUENCES--*/
    printf("Demonstration of Escape Sequences\n");
    printf("---------------------------------\n");

    /*--\n moves the cursor to a new line--*/
    printf("1. New Line        : Hello\nWorld\n");

    /*--\t adds a horizontal tab space between "Hello" and "World"--*/
    printf("2. Horizontal Tab  : Hello\tWorld\n");

    /*--\b moves the cursor one space back--*/
    printf("3. Backspace       : Hello\bWorld\n");

    /*--\r moves the cursor to the start of the line--*/
    printf("4. Carriage Return : Hello\rWorld\n");

    /*--\' allows printing single quotes inside a string*/
    printf("5. Single Quote    : \'C Programming\'\n");

    /*--\" allows printing double quotes inside a string--*/
    printf("6. Double Quote    : \"C Programming\"\n");

    /*--\\ allows printing a single backslash character--*/
    printf("7. Backslash       : C\\Programming\n");

    return 0;
}