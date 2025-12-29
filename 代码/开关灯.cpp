#include<stdio.h>
int main ()
{
	int a[5000],b,c,d,i=1,n;
	int count=0;
	scanf("%d%d",&b,&c);//bµ∆c»À 
	for(int i=0;i<=b;i++)
	{
	a[i]=1;
	}
	for(n=1;n<=c;n++)//»À 
	{
		for(d=1;d<=b;d++)//µ∆	
		{
			if(d%n==0)
			{
				a[i]=-a[i];
			}//printf("%d,%d\n",i,a[i]);	
			i++;
		}
		i=1;	
	}
	for(i=1;i<=b;i++)
	if(a[i]==-1)
	{
		count++;
	}
	for(i=1;i<=b;i++)
	{
		if(a[i]==-1)
		{
			printf("%d",i);
			if(count-1>0)
			printf(",");
			count--;
		}
	}
	return 0;	
}
