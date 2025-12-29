#include <stdio.h>
int main()
{
	int a=1,b,c,n,count=0;
	scanf("%d",&n);
	for(;a<=n;a++)
	{
		c=a;
		for(;c!=0;)
		{
			b=c%10;
			c/=10;
			if(b==1)
			count++;
		}
	}
	printf("%d",count);
	return 0;	
} 
