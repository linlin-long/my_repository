#include<stdio.h>
#include <math.h>
int main()
{
	double fact(int n);
    int n,m;
    double a,b,c,d;
    scanf("%d %d",&m,&n);
    a=fact(n);
    b=fact(m);
    c=fact(n-m);
    
    printf("result = %.0lf",a/(b*c));
    return 0;
}     
    double fact(int y)
	{
		double sum=1.0;
		for(int i=1;i<=y;i++)
		{
			sum*=i;
		}
		return (sum);    
	}
