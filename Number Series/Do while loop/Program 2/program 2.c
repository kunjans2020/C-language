#include<stdio.h>

void main()
{
	int i = 7;
	int j = 10;
	int sum = 1;
	int n;
	
	printf("Enter n: ");
	scanf("%d",&n);
	
	do
	{
		printf("%d %d ",i,j);
		i++;
		j++;
		sum++;
	} while(n>=sum);
}
