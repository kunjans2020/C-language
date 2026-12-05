
#include <stdio.h>

void main()
{
    int num = 3;
    int i = 1;

    while (i <= 7)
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

        i++;
    }	
}
