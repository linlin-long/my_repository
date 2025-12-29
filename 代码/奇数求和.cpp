#include <stdio.h>
int main ()
{
	int a=1,b,c=0,d;
	scanf ("%d",&b);
	if(b%2==0)
	{
		d=b-1;
		while (a<=d)
		{
			c+=d;
			d-=2;
		}
		printf ("%d",c);
	}
	else if(b%2!=0)
	{
		while(a<=b)
		{
			c+=b;
			b-=2;
		}
	printf ("%d",c);
	}
	return 0;
 } 
