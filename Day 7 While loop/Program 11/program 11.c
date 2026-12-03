#include<stdio.h>
#include<conio.h>

void main()
{
	int n;
	int digit;
	int sum = 0;
	
	printf("Enter the value of n: ");
	scanf("%d",&n);
	
	while(n > 0)
	{
		digit = n % 10;
		sum = sum + digit;
		n = n / 10;
	}
	
	printf("%d\n",sum);
}
