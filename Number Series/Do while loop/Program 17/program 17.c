#include <stdio.h>

void main()
{
    int num = 2;
    int i = 1;

    do
    {
        printf("%d ", num);

        num = num * 3;

        i++;
    } while (i <= 5);

}
