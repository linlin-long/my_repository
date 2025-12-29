#include <stdio.h>
#include <math.h>

int main() 
{
   	int a[100000];
  	int x,b,c,i=0;
   	scanf("%d",&x);
   	while(x!=0)
	{
		b=x%10;
		x/=10;
		i++;
		c++;
		a[i]=b;
	}
	printf("%d\n",c);//Êä³öÎ»Êý 
	for(i=c;i>0;i--)
	{
		printf("%d",a[i]);
		printf(" ");
	} 
		printf("\n");
		for(i=1;i<=c;i++)
	{
		printf("%d",a[i]);
		
	} 
		printf("\n");
	return 0;   
}
