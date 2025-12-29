#include<stdio.h>
#include <string.h>

int pd(int num[],int begin,int i)
//判断数组元素中是否有相同的元素 
{
	for(;begin<i;begin++)
		if(num[i]==num[begin])
			return 0;
	return 1; 
}

void perm(int num[],int begin,int len)
{
	int swap(int *q,int *p);
	if(begin==len)
	{
		for(int i=0;i<len;i++)
			printf("%d",num[i]);
		printf("\n");	
	}
	else
	{
		for(int i=begin;i<len;i++)
		{
			if(pd(num,begin,i))
			{
				swap(&num[begin],&num[i]);
				perm(num,begin+1,len);
				swap(&num[begin],&num[i]);//回溯，重置调换前的数组 
			}
				
		}
		
	}
}

void swap(int *q,int *p)
{
	int t;
	t=*q;
	*q=*p;
	*p=t;
}
int main()
{
	int n,len;
	scanf("%d",&n);
	int num[n];
	for(int i=0;i<n;i++) 
		scanf("%d",&num[i]);
	perm(num,0,n); 
	return 0;
} 
