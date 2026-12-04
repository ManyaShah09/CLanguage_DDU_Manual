/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{
    int h,m,s,ts;
    /*
        h = Hours;
        m = Minutes;
        s = Seconds;
        ts = TotalSeconds;
    */

    printf("Enter TotalSeconds: ");
    scanf("%d", &ts);

    /*--Calculate hours (1 hour = 3600 seconds) and find remaining seconds--*/
    h = ts/3600;
    ts = ts % 3600;

    /*--Calculate minutes (1 minute = 60 seconds) and find remaining seconds--*/
    m = ts/60;
    ts = ts % 60;

    /*--Stores the remaining seconds--*/
    s=ts;

    /*--Display the calculated hours, minutes, and seconds--*/
    printf("The number of Hours, Minutes, Seconds are respectively: %d, %d, %d", h,m,s);

    return 0;
}