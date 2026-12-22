#include<stdio.h>

void main()
{
	int n;
	printf("Enter your value n: ");
	scanf("%d",&n);
	
	int a[n];
	int i,j;
	
	for(i=0 ; i<n ; i++)
	{
		printf("Enter value: ");
		scanf("%d",&a[i]);
	}
	
	for(i=n-1 ; i>=0 ; i--)
	{
		printf("%d",a[i]);
	}
}
