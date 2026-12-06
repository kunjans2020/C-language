#include <stdio.h>

void main()
{
    int num = 31;
    int i = 1;

    while (i <= 6)
    {
        printf("%d ", num);

        if (i % 2 != 0)
        {
            num = num - 2;
        }
        else
        {
            num = num - 5;
        }

        i++;
    }

}
