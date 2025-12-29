#include <stdio.h>
#include <math.h>
int main()
{
	int n,m,a,b;
	int count=0;
	for(a=12;a<100;a++)
	{
		if(a%10==a/10)
			continue;
		for(b=12;b<100;b++)
		{
			if(b%10==b/10)
				continue;
			if(a<b)
			{
				n=a%10*10+a/10;//µ÷»»½á¹û 
				m=b%10*10+b/10;
				if(a*b==n*m)
				{
					//printf("%d    %d\t",a,b);
					count++;
				}
				
			}
		}
	}
	printf("%d",count);
	return 0; 
} 
