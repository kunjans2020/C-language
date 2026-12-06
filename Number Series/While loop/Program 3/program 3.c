#include<stdio.h>

void main()
{
	int n;
	int s = 36;
	int i = 1;
	
	printf("Enter n: ");
	scanf("%d",&n);
	
	while(i<=5)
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
	}
	
	
}
