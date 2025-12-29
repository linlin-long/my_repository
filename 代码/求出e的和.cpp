#include <stdio.h>
int main ()
{
	double a,b=1.0,c,d=0.0,n,sum;
	scanf("%lf",&n);
	for (;n>0;n--)
	{
		for (a=1.0;a<=n;a++)
		{
			b*=a;
		}
			c=1.0/b;
			d+=c;
			b=1.0;
	}
	sum=1.0+d;
	printf("%.8lf",sum);
	return 0;
}
