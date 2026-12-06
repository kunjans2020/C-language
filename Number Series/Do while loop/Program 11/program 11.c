#include <stdio.h>

void main()
{
    float num = 1.5;
    int i = 1;

    do
    {
        printf("%.1f ", num);

        num = num + 0.8;

        i++;
    } while (i <= 5);

}
