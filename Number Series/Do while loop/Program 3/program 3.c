#include<stdio.h>

void main()
{
	int n;
	int s = 36;
	int i = 1;
	
	printf("Enter n: ");
	scanf("%d",&n);
	
	do
	{
		if(i%2==1)
		{
			s-=2;
		}
		else
		{
			s-=4;
		}
		
		printf("%d ",s);
		i++;
		
	} while(i<=5);
	
}
