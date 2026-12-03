#include<stdio.h>


void main()
{
    int n;
	int fac = 1;
	
	printf("Enter the value of n: ");
	scanf("%d",&n);
	
	int i = 1;
	do
	{
		fac = fac * i;
		printf("%d ",fac);
		i++;
		
	} while(i<=n);	
}
