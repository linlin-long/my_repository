#include <stdio.h>
#include <math.h>
int main ()
{
	double a,b,c,d,sum;
	int n;
	scanf("%lf%d",&a,&n);
	for(;n>=0;n--)
	{
		d=pow (a,n);
		sum+=d;
	}
	printf("%.2lf",sum);
	return 0;
}
