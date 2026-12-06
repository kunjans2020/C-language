#include<stdio.h>

void main()
{
	int  i=1;
	int n;
	int s=2;
	int a=2;
	
	printf("Enter n: ");
	scanf("%d",&n);
	
	printf("%d",s);
	printf("%d", s/2);
	
	do
	{
		printf("(1/%d)",a);
		a*=2;
		i++;
		
	} while(i<=n);
}
