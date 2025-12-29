#include <stdio.h>
int main ()
{
	int a,b,c[100],count;
	scanf("%d",&a);
	for(count=0;count<=100;count++)
	c[count]=count;
	for (;a>0;a--)
	{
		scanf("%d",b);
		c[count]=b;	
	}
	for (count=100;count>=1;count--)
	printf("%d",c[count]);
	return 0;
}
