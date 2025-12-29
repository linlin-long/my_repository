#include <stdio.h>
int main ()
{
	int a,b,c,n,i;
	int d[100],max=0,sum1=0,sum=0;
	scanf("%d",&a);
	n=a;
	//for(;a>0;a--)
//	{
		for (i=0;i<n;i++)
		{			
			scanf ("%d",&b);
			d[i]=b;
			
			if(max<d[i])
			{
				max=d[i];
			}
		}
	//}
	for(i=0;i<n;i++)
	{
		if(d[i]!=max)
		sum+=d[i]; 
	}
	printf ("%d",sum);
	return 0;
} 
