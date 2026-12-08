#include<stdio.h>

void main()
{
	// Develop a program that print all alphabets from 'a' to 'z' by skipping 3 alphabets using a do-while loop.
	
	char a = 'A';
	do
	{
		printf("%c ",a);
		a+=4;
	} while(a<='Z');
}
