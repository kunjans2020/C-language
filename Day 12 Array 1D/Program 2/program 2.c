#include<stdio.h>

void main()
{
	int n;
	
	printf("Enter your value n : ");
	scanf("%d",&n);
	
	int a[n];
	int i;
	int sum = 0;
	
	for(i=0 ; i<n ; i++)
	{
		printf("Enter value : ");
		scanf("%d",&a[i]);
	}
	
	for(i=0 ; i<n ; i++)
	{
		sum = sum + a[i];
		printf("%d",sum);
	}
}
