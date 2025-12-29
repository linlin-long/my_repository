#include <stdio.h>
int main()
{
	int a,b;
	int i,n;
	scanf ("%d %d",&a,&b);
	i=b;
	for(;a!=0;a--)
	{
		for(n=a-1;n!=0;n--)
		printf (" ");
		b=i;
		for(;b!=0;b--)
		{
			printf("*");
			if(b>1)
			printf (" ");
			else printf("\n"); 
		}
	}
	return 0;
}
