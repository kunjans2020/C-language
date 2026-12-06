#include<stdio.h>

void main()
{
	
	int num = 53;
	int i =1 ;
	
	do
	{
		printf("%d ",num);
		
		if(i%2==0)
		{
			num = num -13;
		}
		
		i++;
	} while(i<=7);

}
