#include<stdio.h>

int main()
{
    int b[18],sum=0,i;
    for(i=0;i<18;i++)
    {
    	scanf("%d",&b[i]);
    	if(b[i]>=10)
    		sum+=10;
    	else
    		sum+=b[i];
	}
	printf("%d",sum);
    return 0; 
}

