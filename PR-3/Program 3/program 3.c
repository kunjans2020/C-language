#include<stdio.h>

void main()
{
	// develop a program to find the sum of number's frist and last digits.
	
	int num;
	int frist;
	int last;
	int sum;
	
	printf("Enter n: ");
	scanf("%d",&num);
	
	last = num%10;
	
	while(num>=10)
	{
		num = num / 10;
		
	}
	
	frist = num;
	sum = frist + last;
	printf("%d",sum);
}
