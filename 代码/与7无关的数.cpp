#include <stdio.h>
#include <math.h> 
int main ()
{
	int a,b,c,d,e;
	int sum=0,sum1;
	scanf("%d",&a);
	for(b=1;b<=a;b++)
	{
		
		while(b%7!=0)
		{
			c=b/10;//十位 
			d=b%10;//个位 
			if(c==7||d==7)
			break;
			sum1=pow(b,2);
			sum+=sum1;
			break;
		}
	}
	printf ("%d",sum);		
	return 0;
}
