#include <stdio.h>
int main()
{
    int a,b,c;
    int n,m=1;
    int count=0;
    scanf("%d",&n);
    for(a=0;a<=2*n-1;a++)//一共n行； 
	{
		if(a<n)
		{
			for( b=0;b<=n-a;b++)
			{
		    	printf(" ");
			}
			
				for(c=0;c<=a*2;c++)//打印n个字符 
			{
				printf("%d",m);
			}	
				count++;
				m++;
			printf ("\n");
		}
			if(a<n)
		{
			for( b=0;b<=n-a;b++)
			{
		    	printf(" ");
			}
			
				for(c=0;c<=a*2;c++)//打印n个字符 
			{
				printf("%d",m);
			}	
				count++;
				m++;
			printf ("\n");
		}
	}		
	return 0;
}
