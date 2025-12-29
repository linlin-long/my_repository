#include <stdio.h>
int main()
{
	double fx(double x,double n);
	double x,n,sum;
	scanf("%lf%lf",&x,&n);
	
	printf("%.2lf",fx(x,n));
	return 0;	
}
double fx(double x,double n)
{
	
	if(n==1)
	{
		return x/(x+1);
	}
	else
	{
		return x/(n+fx(x,n-1));
	}
}
