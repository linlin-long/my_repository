#include <stdio.h>
int main()
{
	int a,b,c=0,n=0;
	scanf("%d",&a);
	for(;a>=2;a--)
	{
		for(b=1;b<=a;b++)
		{
			if(a%b==0)
			{
				c++;
				if(c==2)
				n++;
				if(c>2)
				{
					n-=1;
					break;
				}
			}
		}
		c=0;
	}
	printf ("%d",n);
	return 0;
}
