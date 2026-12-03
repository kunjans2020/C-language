#include<stdio.h>

void main()
{
	int n;
	int i = 1;
	
	printf("Enter the value of n: ");
	scanf("%d",&n);
	
	for(i=1 ; i<=10 ; i++)
	{
		printf("%d * %d\n",n,i,n*i);
	}
} 
