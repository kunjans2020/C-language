#include<stdio.h>

void main()
{
	int n;
	int i = 1;
	int fac = 1;
	
	printf("Enter the value of n: ");
	scanf("%d",&n);
	
	for(i=1 ; i<=n ; i++)
	{
		fac = fac * i;
		printf("%d ",fac);
	}
}
