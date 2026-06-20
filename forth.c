#include<stdio.h>
int main()
{
	char ch[27]={'C','_','i','s','_','p','r','o','g','r','a','m','m','i','n','g','_','l','a','n','g','u','a','g','e'};
	int i;
	for(i=0;i<27;i++)
	{
		if(i==0||i==2||i==3||i==5)
		{
			printf("%c ",ch[i]);
		}
		
	}
	

	
}
