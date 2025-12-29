#include <stdio.h>
#include <math.h>
int main ()
{
	long int a,b,c=0,i;
	scanf ("%ld",&a);
	for(b=1;b<=sqrt(a);b++)
	{
		if(a%b==0)
		{
			if(b!=a/b)
			c+=b+a/b;
			else c+=b;
		}
	}
	printf("%ld",c);
	return 0;
}
