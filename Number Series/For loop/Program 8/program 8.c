#include <stdio.h>

void main()
{
    int num = 3;
    int i = 1;

    for ( i=1 ;i <= 7 ; i++)
    {
        printf("%d ", num);

        if (i % 2 != 0)
        {
            num = num + 1;
        }
        else
        {
            num = num + 3;
        }

    }	
}
