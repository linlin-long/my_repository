#include <stdio.h>
int main ()
{
	int a,b,c;
	scanf("%d%d",&a,&b);
	c=b;
	b=a;
	a=c;
	printf("%d\n",a);
	printf("%d",b);
	return 0;
	
} 
