#include<stdio.h>

void main()
{
	int n;
	printf("Enter the value of n: ");
	scanf("%d",&n);
	
	int i = 1;
	
	do
	{
	    printf("%d\n",i);
		i = i + 2;
	} while(i<=n);
	
}
