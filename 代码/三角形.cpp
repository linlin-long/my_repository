#include <stdio.h>
int main()
{
	double a,b=1.0,c,d,n,sum;
	scanf("%lf",&a);
	for(;a>0;a--)
	{
		for(n=1.0;n<=a;n++)
		{
			b*=n;
			c=1.0/b;
			d+=c;
			b=1.0;
		}
	}
	sum=1.0+d;
	printf("%.10lf",sum);
	return 0;
}
