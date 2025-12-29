#include <stdio.h>

int tj(int a[10],int n)		//统计整数n每个数字分解一维数组中 
{
	int flag=1;
	while(n!=0)			//只要n不为0 
	{
		a[n%10]++;
		if(a[n%10]>1)
		{
			flag=0;
		}		//对应的元素值加1，表示这个数字出现了一次 
		n=n/10;			//n缩小10倍 
	}
	return flag;
}

int comp(int *p,int *q)//比较数组是否相等 
{
	int flag=1; 
	for(int i=0;i<10;i++)
		if((*q++)!=(*p++))
			flag=0;
	return flag;		
}
int cz(int a[10])//重置数组元素为0 
{
	
	for(int i=0;i<10;i++)
		a[i]=0;
}
int main()
{
	int num;
	int a[10]={0},b[10]={0};
	//int *q=a,*p=b;
	int i,j,k;
	int Flag=0;
	for(num=102345;num<200000;num++)
	{
		int n=num;
		cz(a);
		if(tj(a,num)!=0)
		{
			Flag=1;
			for(j=2;j<=6;j++)
			{
				k=num*j;
				cz(b);
				tj(b,k);
				if(comp(a,b)==0)//数组名——>数组首地址 
					Flag=0;						
			}
			if(Flag==1)
			{
				printf("%d\n",num);
			}
		}
	}
	return 0; 
}
