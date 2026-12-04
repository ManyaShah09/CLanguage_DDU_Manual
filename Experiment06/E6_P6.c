/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>
#include<string.h>

int main()
{
    char str[10][50], temp[50];
    int i,j,n;

    printf("----Sort strings in alphabetical order----\n");

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter the strings:\n");
    for(i=0; i<n; i++)
        scanf("%s", str[i]);

    // Sort strings alphabetically using Bubble Sort
    for(i=0; i<n-1; i++)
    {
        for(j=0; j<n-1-i; j++)
        {
            if( strcmp(str[j], str[j+1]) > 0 ); // Swap if first string comes after second
            {
                strcpy(temp, str[j]);
                strcpy(str[j], str[j+1]);
                strcpy(str[j+1], temp);
            }
        }
    }

     // Display sorted strings
    printf("Strings after sorting: ");
    for(i=0; i<n; i++)
        printf("%s", str[i]);

    return 0;
}