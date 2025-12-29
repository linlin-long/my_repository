#include <stdio.h>
int main ()
{
	int a,b;
	scanf("%d",&a);
	while(a!=0)
	{
		b=a%10;
		a/=10;
		printf("%d",b);
		printf(" ");
		
	}
	return 0;
}
