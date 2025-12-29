#include<stdio.h>
int main()
{
   	int a,b,i;
   
   	scanf("%d%d",&a,&b);
   	for(i=0;;i++)
   	{
   		if(i*b>=a)
		   break;	
	}
	printf("%d",i);
    return 0;
}
