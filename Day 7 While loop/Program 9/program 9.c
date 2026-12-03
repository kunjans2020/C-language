#include<stdio.h>
#include<conio.h>

void main()
{
    int n;
	int fac = 1;
	
	printf("Enter the value of n: ");
	scanf("%d",&n);
	
	int i = 1;
	while(i<=n)
	{
		fac = fac * i;
		printf("%d ",fac);
		i++;
	}	
}
