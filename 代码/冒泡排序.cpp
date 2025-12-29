#include <stdio.h>
int main()
{
	int a[10]={54,67,90,43,124,87,65,99,132,86};
	int i,j,t;
	printf("排序前:");
	for(i=0;i<10;i++)
		printf("%d ",a[i]);
	printf("\n");
	for(j=0;j<9;j++)			//进行9次循环，实现9趟比较
	{
		for(i=0;i<9-j;i++)		//在每一趟中进行9-j次比较
			if(a[i]>a[i+1])		//相邻两个数比较 
				{t=a[i];a[i]=a[i+1];a[i+1]=t;}
		printf("第%d轮:",j+1);
		for(int k=0;k<10;k++)
			printf("%d ",a[k]);
		printf("\n");
	}
	printf("排序后:");
	for(i=0;i<10;i++)
		printf("%d ",a[i]);
	printf("\n");
	return 0;
}

