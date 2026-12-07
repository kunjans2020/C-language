#include <stdio.h>

void main()
{
    float num = 1.5;
    int i = 1;

    for ( i=1 ;i <= 5 ; i++)
    {
        printf("%.1f ", num);

        num = num + 0.8;
 
    }

}
