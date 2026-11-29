#include<stdio.h>
#include<conio.h>

void main()
{
	// WAP to find maxmium from 3 number using nested if eles.
	
	int a,b,c;
	
	printf("Enter a: ");
	scanf("%d",&a);
	
	printf("Enter b: ");
	scanf("%d",&b);
	
	printf("Enter c: ");
	scanf("%d",&c);
	
	if(a>b)
	{
		if(a>c)
		{
			//a
			printf("a is maxmium! ");
		}
		else
		{
			//c
			printf("c is maxmium! ");
		}
	}
	else
	{
		if(b>c)
		{
		   //b
		   printf("b is maxmium! ");	
		}
		else
		{
			//c
			printf("c is maxmium! ");
		}
	}
}
