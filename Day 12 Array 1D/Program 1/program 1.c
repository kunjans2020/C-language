#include<stdio.h>

void main()
{
	int n;
	
	printf("Enter size of array : ");
	scanf("%d",&n);
	
	int a[n];
	int i;
	
	for(i=0 ; i<n ; i++)
	{
		printf("Enter value : ");
		scanf("%d",&a[i]);
	}
	
	for(i=0 ; i<n ; i++)
	{
		printf("%d",a[i]);n
	}
}
