/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include <stdio.h>

int main()
{
    char str[100];
    int i = 0, count = 0;

    printf("----Convert string case and count characters----\n");
    
    // Input string
    printf("Enter a string: ");
    gets(str); //scanf("%[^\n]", str);

    // Convert case and count characters
    while (str[i] != '\0')
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;       // Lowercase to uppercase
        }
        else if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;       // Uppercase to lowercase
        }

        count++;
        i++;
    }

    // Display result
    printf("Converted string: %s\n", str);
    printf("Number of characters: %d", count);

    return 0;

}