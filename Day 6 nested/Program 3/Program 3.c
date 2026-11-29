#include<stdio.h>
#include<conio.h>

void main()
{
	//WAP to find Maxmium from 4 number using nested if else.
	
	int a,b,c,d;
	
	printf("Enter a ");
	scanf("%d",&a);
	
	printf("Enter b! ");
	scanf("%d",&b);
	
	printf("Enter c ");
	scanf("%d",&c);
	
	printf("Enter d ");
	scanf("%d",&d);
	
	if(a>b)
	{
		if(a>c)
		{
			if(a>d)
			{
				printf("a is maxmium! ");
			}
			else
			{
				printf("d is maxmium! ");
			}
		}
		else
		{
			if(c<d)
			{
				printf("c is maxmium! ");
			}
			else
			{
				print("d is maxmium! ");
			}
		}
	   	
	}
	else
	{
		if(b<c)
		{
			if(b<d)
			{
				printf("b is maxmium! ");
			}
			else
			{
				printf("d is maxmium! ");
			}
		}
		else
		{
		   if(c<d)
		   {
		   	  printf("c is maxmium! ");
		   }
		   else
		   {
		   	  printf("d is maxmium! ");
		   }	
		}
	}
	
	
}
