#include <stdio.h>
#include <stdlib.h>
int a[1000006];
long long sum[1000006] ;
int main ()
{
	int n,m,count=0;
	
	//int *a=NULL;
	
	scanf("%d%d",&n,&m);
	//a=(int*)malloc(n*sizeof(int));
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		sum[0]=0;
		sum[i]=sum[i-1]+a[i];
		 
	}
	int l=0,r=0;
	while(r<=n) 
	{
		if(sum[r]-sum[l]<m)
		{
			r++; //右指针右移
		}
		else if(sum[r]-sum[l]>m) 
		{
			l++; //左指针右移
		}
		else 
		{
			count++; //选法数加一
			r++; //右指针右移
		}	
	}
	
	
	printf("%d",count);
	return 0;
}
