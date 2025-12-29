#include <stdio.h>
#include <math.h>
int main()
{
	int a,b,c;
	int n,count=0;
	scanf("%d",&n);
	if(n>=2)
	printf("2\n");
	for(a=3;a<=n;a+=2)
	{
		for(b=2;b<=sqrt(a);b++)
		{
			if(a%b==0)
			{
				count=1;
				break;
			}
		}
		if(count==0)
		printf("%d\n",a);
		count=0;
	}
	return 0;
}
