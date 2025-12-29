#include <stdio.h>
int main ()
{
	char m;
	int a,b,c,n,d;
	scanf("%d %d %c %d",&b,&a,&m,&c);
	d=b;
	
	for(;b>0;b--)
	{
		if(b==d||b==1)
		{
			for(n=a;n>0;n--)
			printf("%c",m);
			printf("\n");
		}
		 
		else
		{
			printf("%c",m);
			if(c==0)
			{
			    for(d=a-2;d>0;d--) 
				{
					printf(" ");
				}
			}
			else
			{
				for(d=a-2;d>0;d--)
				printf ("%c",m);
			}
			printf("%c\n",m);	
		}
	}
	return 0;
}
