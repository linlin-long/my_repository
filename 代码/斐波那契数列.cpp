#include <stdio.h>

int f(int n) //ÇófibonacciÊıÁĞ 
{
	if(n==1)
		return 1;
	else if(n==2)
		return 1;
	else
		return f(n-1)+f(n-2);
} 

int main()
{	
	for(int i=1;i<=10;i++)
		printf("%d=%d\n",i,f(i));
	return 0; 
}
