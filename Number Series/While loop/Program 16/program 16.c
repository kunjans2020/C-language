#include <stdio.h>

void main()
{
    int a = 80;
    int b = 10;
    int i = 1;

    while (i <= 6)
    {
        if (i % 2 != 0)
        {
            printf("%d ", a);
            a = a - 10;
        }
        else
        {
            printf("%d ", b);
            b = b + 5;
        }

        i++;
    }

}
