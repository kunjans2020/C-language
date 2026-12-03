#include<stdio.h>
#include<conio.h>

void main()
{
    int n;
	int sum = 0;
	
	printf("Enter the value of n: ");
	scanf("%d",&n);
	
	int i = 1;
	while(i<=n)
	{
		sum = sum + i;
		printf("%d ",sum);
		i++;
	}	
}
