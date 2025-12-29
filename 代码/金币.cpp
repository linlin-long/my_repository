#include <stdio.h>
int main()
{
	int a,b=1,n;
	int count=0,sum=0;
	scanf("%d",&a);
	while(a>0)
	{
		n=1;
		while (n<=b&&a>0)
		{
			
			n++;
			sum+=b;
			a--;
		}
		b++;
		
	}
	
	printf("%d",sum);
	return 0;
}
