#include<stdio.h>

void main()
{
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
