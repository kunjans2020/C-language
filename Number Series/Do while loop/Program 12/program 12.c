#include <stdio.h>

void main()
{
    int num = 14;
    int i = 1;

    do
    {
        printf("%d ", num);

        if (i % 2 != 0)
        {
            num = num * 2;
        }
        else
        {
            num = num - 8;
        }

        i++;
        
    } while (i <= 7);

}
