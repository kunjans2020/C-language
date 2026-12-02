#include<stdio.h>
#include<conio.h>

void main()
{
	int n;
	printf("Enter the value of n: ");
	scanf("%d",&n);
	
	int i = 1;
	while(i<=n)
	{
	    printf("%d\n",i);
		i = i + 2;
	}
	
}
