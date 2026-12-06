#include <stdio.h>

void main()
{
    float num = 5.2;
    int i = 1;

    do
    {
        printf("%.1f ", num);

        num = num - 0.4;

        i++;
    } while (i <= 5);

}
