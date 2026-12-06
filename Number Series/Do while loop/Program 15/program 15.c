#include <stdio.h>

void main()
{
    int num = 544;
    int i = 1;

    do
    {
        printf("%d ", num);

        num = num - 35;

        i++;
    } while (i <= 5);

}
