#include <stdio.h>
int main()
{
	int a,b,c,d;
	scanf("%d%d",&a,&b);
	if(a>b)
	{
		for(c=b;a%c!=0||b%c!=0;c--)
		{ 
		
		}
		printf ("%d",c);
		printf(" ");
		for(d=a;d%a!=0||d%b!=0;d++)
		{
			
		}
		printf ("%d",d);
	}
	if(b>a)
	{
		for(c=a;a%c!=0||b%c!=0;c--)
		{ 
		
		}
		printf ("%d",c);
		printf(" ");
		for(d=b;d%a!=0||d%b!=0;d++)
		{
			
		}
		printf ("%d",d);
	}
	return 0;
}
