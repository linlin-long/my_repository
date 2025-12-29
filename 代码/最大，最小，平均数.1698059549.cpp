#include<stdio.h>
#include<stdlib.h>
#define maxsize 10000
int main()
{
	int a[maxsize];//将数组进行从小到大排列， 
	int i,n,sum=0;
	int b;
	int min=maxsize,max=-maxsize;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	for(i=0;i<n;i++)
	{
		{
		if(a[i]<min)//擂台形式比大小 
		min=a[i];	
		}
		{
		if(a[i]>max)
		max=a[i];
		}
		sum+=a[i];
	}
	printf("%d\n",max);
	printf("%d\n",min);
	printf("%d",sum/n);
	return 0;
}
