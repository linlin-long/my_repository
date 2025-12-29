#include <stdio.h>
int main()
{
	int a,b,c,count=0;
	int l,r;
	scanf("%d%d",&l,&r);
	for(a=l;a<=r;a++)
	{
		c=a;
		for(;c!=0;)
		{
			b=c%10;
			c/=10;
			if(b==2)
			count++;
		}
	}
	printf("%d",count);
	return 0;	
} 
