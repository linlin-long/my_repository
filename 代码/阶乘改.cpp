#include <stdio.h>
int main()
{
double i,f;
double t=1,e=1;

scanf("%lf%lf",&i,&f);
for(t=i;t<=f;t++)
	e*=t;
   
    printf("%.0f",e);
    return 0;
}
  

