#include <stdio.h>
#include <math.h>

int main() 
{
    int num,a=2,b[100000],c[100000],i=1;
    int count=0,d,e=0;
   
	scanf("%d",&num);
	printf("%d=",num);
	while(a<=num)
	{
		while(num%a==0)
		{
			c[i]=a;//质因数 
			num=num/a;
			count++;
		}
		b[i]=count;//指数 
		count=0;
		if(b[i]!=0)
		{
			e++;//控制符号 
		}
			i++;
			a++;
	}
	d=i;
	for(i=1;i<=d;i++) 
	{
		if(c[i]!=0)
		{
		
			if(b[i]!=1)
			{
				printf("%d^%d",c[i],b[i]);
			}
			else
				printf("%d",c[i]);
			if(e>1)
				printf("*");
				e--;
		}	
	}
	
    return 0;   
}
