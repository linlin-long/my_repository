#include <stdio.h>
int main()
{
    int fx(int m,int n);
    int m,n,y;
    scanf("%d%d",&m,&n);
    y=fx(m,n);
    printf("%d %d",y,m*n/y);
    return 0;
}
int fx(int m,int n)
{
    int r;
    r=m%n;
    m=n;
    n=r;
    if(r==0)
    return m;
    else
    r=fx(m,n);
}
