#include<stdio.h>

void main()
{
	//Q2. Largest Element in 2D Array
	//Develop a Program to find the largest element from a given 2D array.
	
	
	int r,c,i,j;
	int max;
	
	printf("Enter the array's row size : ");
	scanf("%d",&r);          
	
	printf("Enter the array's column size : ");
	scanf("%d",&c);           
	
	int a[r][c];            	         
	printf("\n");
	
	printf("Enter array's elements : ");
	printf("\n");
	
	for(i=0; i<r; i++) 
	{
		for(j=0; j<c; j++)  
		{
			printf("a[%d][%d] = ",i,j); 
			scanf("%d",&a[i][j]);
		}
	}
	
	max = a[0][0];  
	
	printf("\n");
	
	for(i=0; i<r; i++)
	{
		for(j=0; j<c; j++)
		{
			if(max < a[i][j])   
			{ 
				max = a[i][j];  
			}
		}
	}
		printf("The argest element is =  %d",max);	
}
