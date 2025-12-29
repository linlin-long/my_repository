#include <stdio.h>
#include <math.h>
int main ()
{
	int a,b,c=0,i;
	scanf ("%d",&a);
	for(b=1;b<=sqrt(a);b++)
	{
		if(a%b==0)
		{
			i=a/b;
			c+=b+i;
		}
	}
	printf("%d",c);
	return 0;
}
