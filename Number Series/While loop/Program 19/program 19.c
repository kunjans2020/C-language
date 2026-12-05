#include <stdio.h>

void main()
{
    int num = 8;
    int i = 1;

    while (i <= 5)
    {
        printf("%d ", num);

        num = (num * i) - (i + 1);

        i++;
    }

}
