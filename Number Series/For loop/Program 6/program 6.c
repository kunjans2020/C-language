#include <stdio.h>

void main()
{
    int i = 1;
    int num = 9;

    for( i=1 ;i <= 8 ; i++)
    {
        if (i % 2 != 0)
        {
            printf("21 ");
        }
        else
        {
            printf("%d ", num);
            num = num + 2;
        }

    }

}
