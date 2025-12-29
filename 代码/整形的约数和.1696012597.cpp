#include <stdio.h>
#include <math.h>
int main ()
{
	int a,b;
	double c=0.0,i,n;
	scanf ("%d",&a);
	for(b=1;b<=sqrt(a);b++)
	{
		if(a%b==0)
		{
			i=a/b;
			c+=b+i;
		}
	}
	printf("%.0lf",c);
	return 0;
}
