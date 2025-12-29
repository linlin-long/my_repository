#include<stdio.h>
#include<stdlib.h> 
#include <math.h>
int main()
{
	int max(int x,int y);
    int N,n=0,jud=1,m,j=0,i,k;
    int b[100000],c[100000];
	int *a=NULL;
	scanf("%d",&N);
	a=(int*)malloc(N*sizeof(int));
	for(int i=0;i<N;i++)
	{
		scanf("%d",&a[i]);
		for(int k=1;k<=a[i];k++)
		{
			if(a[i]%k==0)
			{	
				j=2;
				for(;j<=sqrt(k);j++)
				{
					if(k%j==0)
					{	
						jud=0;
						break;
					}
					 
				}	
				if(jud==1)
				    b[n]=k;//记录最大素因子b[n]=k;
					jud=1;				
			}
		}
		n++;	
	}
	
	for(i=0,m=b[0],j=0;i<n;i++)
	{
		if(max(m,b[i])>m)//循环判断条件可以用递归函数代替普通的循环结构 
		{
			m=max(m,b[i]);
			j=i;//记录最大数值出现的位置 
		}	
	}
	printf("%d",a[j]);//对应的位置	

	free(a); 
    return 0; 
}

int max(int x,int y)
{
	return (x>y?x:y);
}
