#include<stdio.h>

void main()
{
	int i = 22;
	int j = 21;
	int sum = 1;
	int n;
	
	printf("Enter n: ");
	scanf("%d",&n);
	
	while(n>=sum)
	{
		printf("%d %d ",i,j);
		i++;
		j++;
		sum++;
	}
}
