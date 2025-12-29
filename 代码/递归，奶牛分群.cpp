#include <stdio.h>
#include <math.h>
int count=1;//定义全局变量 
int main()
{
	int n,k,y;
	int x(int n,int k);
	scanf("%d%d",&n,&k);
	y=x(n,k);
	printf("%d",y);		
	return 0; 
}
int x(int n,int k)
{
	//不能在这个函数内定义计数器count否则在调用自身时会重置计数器的值 
	int a=(n+k)/2;
	int b=(n-k)/2;
	if(a+b!=n) 
	return count; 
	count++;
	if(a>k)
	x(a,k);
	if(b>k)
	x(b,k);
}
