#include <stdio.h>
#include <math.h> 
int main()
{
	double x,n,s=1,sum=0;
	double fx(int n);
	scanf("%lf%lf",&x,&n);
	for(int i=1;i<=2*n-1;i+=2)
	{
		sum+=pow(x,i)/fx(i)*s;
		s=-s;
	}
	printf("%.6lf",sum);
	return 0;
} 
double fx(int n)
{
	double s=1;
	for(int i=1;i<=n;i++)
	s*=i;
	return s;
}
