#include <stdio.h>
int main ()
{
	int a,b,c=1;
	int sum=0;
	scanf ("%d",&a);
	for(;a>0;a--)
	{

		for (b=1;b<=a;b++)
		{
			c*=b;	
		}
		sum+=c;
		c=1;
	}
		
		printf("%d",sum);
	return 0;
}
