#include <stdio.h>

void main()
{
    int num = 201;
    int i = 1;

    do
    {
        printf("%d ", num);

        num = num + i;

        i++;
    } while (i <= 4);
    
}
