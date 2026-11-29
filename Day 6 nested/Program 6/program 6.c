#include<stdio.h>
#include<conio.h>
 
 void main()
 {
 	// WAP to check number is even or odd using if else.
 	
 	int number;
 	
 	printf("Enter any number :");
 	scanf("%d",&number);
 	
 	if(number%2 == 0)
 	{
 		printf("This is even number !");	
	}
	else
	{
		printf("This is odd number !");
	}
 }
