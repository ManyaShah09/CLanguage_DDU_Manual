/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>
#include<string.h>

// Function declaration
void copy(char s1[], char s2[]);


int main()
{
    char s1[100], s2[100];

    printf("----Copy last 3 characters of second string to first string----\n");

    // Input two strings
    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    copy(s1, s2); //Function Call

    printf("First string after copying: %s", s1);

    return 0;
}

void copy(char s1[], char s2[])
{
    int i,j;

    i = strlen(s1); // Start writing at the end of s1

    j = strlen(s2) - 3; // Start reading 3 characters before the end of s2

    if (j < 0) // Safety check if s2 has fewer than 3 characters
        j = 0;

    // Copy remaining characters of s2 to s1
    while( s2[j] != 0)
    {
        s1[i] = s2[j];
        i++;
        j++;
    }

    s1[i] = 0; // Add null character at the end of s1

}