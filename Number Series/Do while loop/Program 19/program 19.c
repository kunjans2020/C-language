#include <stdio.h>

void main()
{
    int num = 8;
    int i = 1;

    do
    {
        printf("%d ", num);

        num = (num * i) - (i + 1);

        i++;
    } while (i <= 5);

}
