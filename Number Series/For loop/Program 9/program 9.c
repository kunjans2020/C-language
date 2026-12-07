#include <stdio.h>

void main()
{
    int i = 1;
    int num = 22;

    for( i=1 ;i <= 6 ; i++)
    {
        if (i % 2 != 0)
        {
            printf("8 ");
        }
        else
        {
            printf("%d ", num);
            num = num + 6;
        }

    }
}
