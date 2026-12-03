#include<stdio.h>

void main()
{
	int i = 1;
	int n;
	
	printf("Enter value of n :");
	scanf("%d",&n);
	
	do
	{
		printf("%d * %d = %d\n",n,i,n*i);
		i++;
		
	} while(i<=10);
}
