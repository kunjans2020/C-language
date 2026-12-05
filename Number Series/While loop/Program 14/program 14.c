#include <stdio.h>

void main()
{
    int num = 201;
    int i = 1;

    while (i <= 4)
    {
        printf("%d ", num);

        num = num + i;

        i++;
    }
    
}
