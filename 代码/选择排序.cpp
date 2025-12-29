#include<stdio.h>
int main ()
{
	int a[10000];
	int n,t,min,flag=1;
	scanf("%d",&n);
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n;i++)//控制选择次数 
	{
	
		for(int j=i;j<n;j++)//遍历从i到n的数组 
		{
			flag=0;
			min=a[i];//令当前为最小 
			if(a[i]>a[j])//判断并调换，使a[i]为最小 
			{
				t=a[i];
				a[i]=a[j];
				a[j]=t;
				flag=1;
			}
			
		}
		for(int i=0;i<n;i++)
		{
			printf("%d ",a[i]);
		}
		printf("\n");
	}
		
	return 0;
} 
