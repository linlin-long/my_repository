#include <stdio.h>
int main()
{
	int a,b,c,d,e;
	scanf("%d",&a); 
	for (b=10;b<100;b++)
	{
	
		c=b/10;//十位 
		d=b%10;//个位
		e=d*10+c;
		if(e-b==a)
		{
			printf("%d\n",b);
		}
	}
	return 0;
}
