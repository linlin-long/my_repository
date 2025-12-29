#include <stdio.h>
int main ()
{
	int a,b,c,sum,e;
	int n=0,k;
	scanf ("%d",&k);
	for(a=1000;n<=k;a++)
	{
		b=a%100;
		c=a/100;
		sum=b+c;
	
		if(sum*sum==a)
		{
		n++;
		e=a; 
		}
		if(n==k)
		break;
	}
	
	printf ("%d",e);
	return 0; 
 } 
