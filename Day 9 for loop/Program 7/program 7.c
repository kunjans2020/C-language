#include<stdio.h>

void main()
{
	int year;

    printf("Leap years between 2000 and 3000 are:\n");

    for(year = 2000; year <= 3000; year++)
    {
        if((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        {
            printf("%d\n", year);
        }
    }
}
