#include<stdio.h>

void main()
{
	// develop a program to count the total number of digits in a number. 
	
	int num, count = 0;
	
	printf("Enter n: ");
	scanf("%d",&num);
	
	do
	{
		num = num /10;
		count++;
		
	} while(num !=0);
	
	printf("%d",count);
	
}
