#include<stdio.h>

void main()
{
	// Q1 Negative Elements in 1D array.
	//Develop a program that finds all the negative elements from given 1D array
	
	int i,n;
	
	printf("Enter the array's size : ");
	scanf("%d",&n);
	
	printf("\n");
	
	int	a[n];
	
	printf("Enter array's elements:\n");
	for(i=0; i<n; i++)
	{
		printf("a[%d] = ",i);
		scanf("%d",&a[i]);
	}
	
	printf("\n");
	printf("Negative elements from an Array : ");
	
	for(i=0; i<n; i++)
	{
		if(a[i] < 0)
		{
			printf("%d,",a[i]);
		}
	}

}
