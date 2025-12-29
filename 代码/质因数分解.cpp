#include <stdio.h>
int main()
{
	int n;
	int a,b=0,c;
	scanf("%d",&n);
	for(a=1;a<n;a++)
	{
		if(n%a==0)
		if(a>b)
		b=a;
	}
	printf("%d",b);
	return 0;
} 
