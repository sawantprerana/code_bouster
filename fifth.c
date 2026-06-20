#include<stdio.h>
int main()
{
	int M,Y;
	int red,green;
	int R,G;
	printf("enter monster health:");
	scanf("%d",&M);
	printf("enter your health");
	scanf("%d",&Y);
	printf("eating red pill:?");
	scanf("%d",&red);
	printf("enter R");
	scanf("%d",&R);
	printf("enter G");
	scanf("%d",&G);
	
/*    if(Y>M)
    {
    	if(red==1)
    	{
    		return Y+R;
		}
		else
		{
			return Y*G;
		}
    	
	}*/
	
	if(R+G>=1)
	{
		printf("you will defeate monster");
	}
	else{
		printf("not win");

	}
	
	

}
