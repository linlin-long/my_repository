#include <stdio.h>
int main ()
{
	int a,b,c,sum;
	scanf ("%d %d",&a,&b);
	for (c=a;c<=b;c++)
	{	
	if(c%17==0)
	sum+=c;
	}
		printf("%d",sum);
		return 0;
} 
