#include <stdio.h>

void main()
{
    int i = 1;
    int num = 9;

    do
    {
        if (i % 2 != 0)
        {
            printf("21 ");
        }
        else
        {
            printf("%d ", num);
            num = num + 2;
        }

        i++;
        
    } while (i <= 8);

}
