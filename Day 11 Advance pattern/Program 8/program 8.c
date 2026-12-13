#include<stdio.h>

void main()
{
	int i,j,k;
	
	for(i=1; i<=5; i++)
	{
		for(k=1; k<i; k++ ) //5>5
		{
			printf("  ");
		}
		for(j=i; j<=5; j++)
		{
			printf("%d ",j);
		}
		printf("\n");
	}
}
