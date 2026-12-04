/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    int ch;

    printf("----Write characters to a file and read them back----\n");

    // Open file in write mode
    fp = fopen("data.txt", "w");

    if (fp == NULL) // Check if file opened properly
    {
        printf("Error opening file!\n");
        return 1;
    }

    // Take input from user
    printf("Enter characters (enter # to stop):\n");

    while ((ch = getchar()) != '#')
    {
        fputc(ch, fp);
    }

    fclose(fp);

    // Open file in read mode
    fp = fopen("data.txt", "r");

    printf("\nContents of file:\n");

    // Read and display characters
    while ((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}