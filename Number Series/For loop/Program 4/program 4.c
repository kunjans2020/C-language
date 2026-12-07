#include<stdio.h>

void main()
{
	int i = 22;
	int j = 21;
	int sum = 1;
	int n;
	
	printf("Enter n: ");
	scanf("%d",&n);
	
	for( n ; n>=sum ; i++)
	{
		printf("%d %d ",i,j);
		j++;
		sum++;
	}
}
