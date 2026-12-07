#include<stdio.h>

void main()
{
	int n;
	int s = 36;
	int i = 1;
	
	printf("Enter n: ");
	scanf("%d",&n);
	
	for(i=1 ; i<=5 ; i++)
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
		
	}
	
	
}
