#include <stdio.h>

void main()
{
    int i = 1;
    int num = 22;

    do
    {
        if (i % 2 != 0)
        {
            printf("8 ");
        }
        else
        {
            printf("%d ", num);
            num = num + 6;
        }

        i++;
    } while (i <= 6);
    
}
