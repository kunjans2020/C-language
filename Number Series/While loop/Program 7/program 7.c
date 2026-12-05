#include <stdio.h>

void main()
{
    int num = 58;
    int i = 1;

    while (i <= 6)
    {
        printf("%d ", num);

        num = num - 6;

        i++;
    }

}
