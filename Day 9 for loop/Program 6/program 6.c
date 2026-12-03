#include<stdio.h>

void main()
{
	int n,i;
	
	printf("Enter the value of n: ");
	scanf("%d",&n);
	
	for(n ; n>=1 ; n--)
	{
		if(n%2==0)
		{
			printf("%d ",n);
		}
	}
}
