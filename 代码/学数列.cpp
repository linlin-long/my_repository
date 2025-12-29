#include<stdio.h>

int main()
{
    int n,i,count;
	long long int b[92]={1,1};//´Ó0¿ªÊ¼ 
	for(i=2;i<92;i++)
	{
		b[i]=b[i-2]+b[i-1];	
	}
	scanf("%d",&count);
	printf("%lld",b[count-1]);
	 
    return 0; 
}

