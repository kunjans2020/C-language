#include <stdio.h>

void main()
{
    int num = 58;
    int i = 1;

    do
    {
        printf("%d ", num);

        num = num - 6;

        i++;
    } while (i <= 6);

}
