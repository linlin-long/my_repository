#include<stdio.h>
#include<stdlib.h>
#define maxsize 10
int main()
{
	int a[maxsize];//定义数组 
	int i,n=10,sum=0;
	int b;
	int min=a[0],max=a[0];
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	for(i=1;i<n;i++)
	{
		
		if(a[i]<min)//擂台形式比大小 
		min=a[i];	
		
		if(a[i]>max)
		max=a[i];
		//sum+=a[i];
	}
	printf("%d\n",max);
	printf("%d\n",min);
	//printf("%d",sum/n);
	return 0;
}
