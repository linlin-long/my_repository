#include<stdio.h>

int main()
{
    int n,a,b[100000];
    int i=0,N,j=1;
    
    scanf("%d",&n);
    
    for(N=0;N<n;N++)
    {
    	scanf("%d",&a);
    	while(i<=N)//使b[i]不断更新 
    	{
    		for(int count=0;count<=i;count++)//遍历数组 
    		{
    			if(a==b[count])
    			{
    				j=0;
				}
			}
			if(j==1)
				b[i]=a;
			i=i+1;
			j=1;
		}
			
	}
	
	for(int i=0;i<=N;i++)
	{
		if(b[i]!=0)
		printf("%d ",b[i]);
		
	}
    return 0; 
}

