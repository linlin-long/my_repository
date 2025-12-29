#include <stdio.h>
#include <math.h>

int main() 
{
    int num,a,i=1,e=0;
	int c[100000],b[100000];
	int count,n=1,t; 
    scanf("%d",&num);
    
    for(i=1;num>0;num--)
    {
    	scanf("%d",&a);
    	b[i]=a;//记录最高温度 
    	i++;
	}
	count=i;
	i=0;
	
	for(e=0;i<=count;)
	{
		
		while(b[i]<b[i+1])
		{
			e++;
			i++;
		}
		i++;//从下一位再次运算 
		c[n]=e;//记录连续升温的天数 
		n++;
		e=1;
	}
	
	for(i=2;c[i]!=0;i++)
	{
		if(c[1]<c[i])
		{
	
			t=c[i];
			c[i]=c[1];
			c[1]=t;
		}
	}
	
	printf("%d",c[1]);
    return 0;   
}
