#include<stdio.h>
#include<conio.h>

void main()
{
	int n;
	printf("Enter the value n: ");
	scanf("%d",&n);
	
	int i = 1;
	while(i<=n)
	{
		if(i%2==0)
		{
			printf("%d\n",i);
		}
		i++;
	}
}
