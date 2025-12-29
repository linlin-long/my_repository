#include <stdio.h>
int main()
{
	int a,b=1;
	int i,n;
	scanf ("%d",&a);
	for(;a!=0;a--)
	{
		for(n=a-1;n!=0;n--)
		printf (" ");
	 
		for(i=b;i!=0;i--)
		{
			printf("*");
			if(i==1)
			printf("\n"); 
		}
		b+=2;
	}
	return 0;
}
