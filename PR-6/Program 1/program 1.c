#include<stdio.h>

void main()
{
	// Develop a program that check whether a given string is a palindrome or not without using string fumction.
	
	char str[100];
	int i,j;
	int length = 0;
	int isMatch = 0;
	
	printf("Enter a string : ");
	scanf("%s",str);
	
	i=0;
	
	while(str[i]!=NULL)
	{
		i++;
	}
	
	length = i;
	char rev[i];
	
	for(i=length-1 , j=0; i>=0,j<length ; i--,j++)
	{
		rev[j] = str[i];
	}
	
	printf("str =%s\n",str);
	printf("rev =%s\n",rev);
	
	for(i=0 ; i<length ; i++)
	{
		if(str[i]!=rev[i])
		{
			isMatch = 1;
		}
	}
	
	if(isMatch==0)
	{
		printf("String is pallndrom : ");
	}
	else
	{
		printf("String is not pallndrom : ");
	}
}
