#include<stdio.h>
int main()
{
	char ch[11]={'G','o','o','D','M','o','r','n','i','n','G'};
	int i;
	for(i=0;i<11;i++)
	{
		if(ch[i]=='G')
		{
			printf("g");
		}
		else if(ch[i]=='o')
		{
			printf("O");
		}
		else if(ch[i]=='D')
		{
			printf("d ");
		}
		else if(ch[i]=='M')
		{
			printf("m");
		}
		else if(ch[i]=='r')
		{
			printf("R");
		}
		else if(ch[i]=='n')
		{
			printf("N");
			
		}
		else 
		{
			printf("I");
		}
	
	}
	
}
