#include<stdio.h>

void main()
{
	int n;
	
	printf("Enter of value of n: ");
	scanf("%d",&n);
	
	do
	{
		printf("%d\n",n);
		n--;
		
	} while(n>=1);
}
