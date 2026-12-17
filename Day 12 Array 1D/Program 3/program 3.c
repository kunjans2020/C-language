#include<stdio.h>

void main()
{
	int n;
	
	printf("Enter your value n: ");
	scanf("%d",&n);
	
	int a[n];
	int i;
	int sum = 0;
	int avg = sum + a[n];
	
	for(i=0 ; i<n ; i++)
	{
		printf("Enter value: ");
		scanf("%d",&a[i]);
	}
	
	for(i=0 ; i<n ; i++)
	{
		sum = sum + a[i];
		avg = sum / a[i];
		printf("%d",avg);
	}
}
