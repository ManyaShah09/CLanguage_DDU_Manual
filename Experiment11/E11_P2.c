/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

void mystrcat(char *s, char *t)
{
    while(*s != 0)
        s++;

    while(*t != 0)
    {
        *s = *t;
        s++;
        t++;
    }

    *s = 0;
}

int main()
{
    char s[100], t[100];

    printf("Enter first string: ");
    scanf("%s",&s);

    printf("Enter second string: ");
    scanf("%s",&t);

    mystrcat(s,t); //Function Call

    printf("Concatenated string = %s", s);

    return 0;
}

