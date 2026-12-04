/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{
    int td, y, m, d;
    /*
        td = TotalDays;
        y = Years;
        m = Month;
        d = Days;
    */

    printf("Enter TotalDays: ");
    scanf("%d", &td);

    /*--Calculate years (1 year = 365 days) and find remaining days--*/
    y = td/365;
    td = td % 365;

    /*--Calculate months (1 month = 30 days) and find remaining days--*/
    m = td/30;
    td = td % 30;

    /*--Stores the remaining days--*/
    d = td;

    /*--Display the calculated years, months and days--*/
    printf("The number of Years, Months and Days are respectively: %d, %d, %d", y,m,d);

    return 0;
}