#include<stdio.h>
int main()
{
	int arr[5]={10,20,30,40,50};
	int ans[5];
	int i;
	
	for(i=0;i<5;i++)
	{
		arr[i]=arr[i]-1+arr[i]+1;
	
	}
	printf("sum of array is :");
	
	for(i=0;i<5;i++)
	{
	 printf("%d ",arr[i]);
	}
	printf("\n");
	
	printf("even location:");
	for(i=0;i<5;i++)
	{
		if(i%2==0)
		{
			printf("%d ",arr[i]);
		}
		
	}
	printf("\n");
	printf("odd location ");
	for(i=0;i<5;i++)
	{
		if(i%2!=0)
		{
			printf("%d ",arr[i]);
		}
	}
	
		
	
	
}
