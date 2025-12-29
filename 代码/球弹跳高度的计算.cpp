#include <stdio.h>

int main()
{
    double h,s,m=100,n;//m高度,h当前,n反弹次数,s总路程 
    scanf("%lf",&n);
    s=m;
	for(int i=1;i<n;i++)
    {
        m/=2;
        s+=2*m;
        //h=m;
    }
    printf("%.4lf",s);
    return 0;
}
