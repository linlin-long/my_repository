#include <stdio.h>
int main()
{
	double hx(int n,double x);
	int n;
	double x;
	scanf("%lf%d",&x,&n);
	printf("%.2lf",hx(x,n));
	return 0;	
}
double hx(int n,double x)
{
	if(n==0)
	{
		return 1;	
	}
	else if(n==1)
	{
		return 2*x;
	}
	else 
	return 2*x*hx(n-1,x)-2*(n-1)*hx(n-2,x);		
}
