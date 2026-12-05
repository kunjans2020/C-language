#include <stdio.h>

void main()
{
    int num = 2;
    int i = 1;

    while (i <= 5)
    {
        printf("%d ", num);

        num = num * 3;

        i++;
    }

}
