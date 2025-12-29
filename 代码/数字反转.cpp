#include <stdio.h>
int main()
{
	int a,b,c=10,sum=0;
	scanf ("%d",&a);

	while(a!=0)
	{
		b=a%10;//µÃµ½Ä©Î»
		a/=10;
		sum=sum*c+b;
		
	}
	printf("%d",sum);
	return 0;
}
