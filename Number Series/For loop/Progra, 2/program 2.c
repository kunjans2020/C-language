#include<stdio.h>

void main()
{
	int i = 7;
	int j = 10;
	int sum = 1;
	int n;
	
	printf("Enter n: ");
	scanf("%d",&n);
	
	for(n ; n>=sum ; i++ )
	{
		printf("%d %d ",i,j);
		j++;
		sum++;
	
	}
}
