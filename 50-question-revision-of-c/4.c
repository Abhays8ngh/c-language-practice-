// Check whether a given year is a leap year
#include <stdio.h>

int main()
{
    int year, leap=0;
    printf("enter a year\n");
    scanf("%d",&year);
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        printf("%d leap year hai\n", year);
    } else {
        printf("%d leap year nahi hai\n", year);
    }

    
    return 0;
}