#include<stdio.h>
#include<conio.h>

void main()
{
	int year = 2000;

    while (year <= 3000)
    {
        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
        {
            printf("%d\n", year);
        }

        year++;
    }
}
