/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

void swap(int *a, int *b)
{
    int temp;

    //Swapping the values
    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a,b;

    printf("Enter two numbers:\n");
    scanf("%d%d", &a, &b);

    //Display before swapping
    printf("Numbers before swapping:\n");
    printf("a = %d\n",a);
    printf("b = %d\n",b);

    //Functin Call
    swap(&a,&b);

    //Display after swapping
    printf("Numbers after swapping:\n");
    printf("a = %d\n",a);
    printf("b = %d\n",b);

    return 0;
}