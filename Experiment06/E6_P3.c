/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include <stdio.h>

int main()
{
    char str[100], sub[50];
    int i, j,found = 1; // Assume match starts at index i;

    printf("----Find a substring inside a string----\n");
    
    printf("Enter main string: ");
    scanf("%s", str);

    printf("Enter the substring: ");
    scanf("%s", sub);

    // Check every starting position in str
    for (i = 0; str[i] != '\0'; i++)
    {

        // Match characters of sub one by one
        for (j = 0; sub[j] != '\0'; j++)
        {if (str[i + j] != sub[j])
            {
                found = 0; // Mismatch found
                break;
            }
        }

        if (found == 1)
        {
            printf("Substring found at index: %d", i);
            return 0; // Exit program once found
        }
    }

    printf("Substring not found.\n");
    return 0;
}