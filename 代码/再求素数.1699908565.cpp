#include <stdio.h>
#include <math.h>
int main()
{
	int a,b,c;
	int n,count=0;
	scanf("%d",&n);
	for(a=2;a<=n;a++)
	{
		for(b=1;b<=sqrt(a);b++)
		{
			if(a%b==0)
			{
				count++;
			}
		}
		if(count==1)
		printf("%d\n",a);
		count=0;
	}
	return 0;
}
