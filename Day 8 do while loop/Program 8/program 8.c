#include<stdio.h>


void main()
{
    int n;
	int sum = 0;
	
	printf("Enter the value of n: ");
	scanf("%d",&n);
	
	int i = 1;
	do
	{
		sum = sum + i;
		printf("%d ",sum);
		i++;
	} while(i<=n);	
}
