#include<stdio.h>
#include<stdlib.h> 
#include <math.h>
int main()
{
    int N,n=0,jud=1,max,j=0,i,k;
    int b[100000],c[100000];
	int *a=NULL;
	scanf("%d",&N);
	a=(int*)malloc(N*sizeof(int));
	for(int i=0;i<N;i++)
	{
		scanf("%d",&a[i]);
		for(int k=1;k<=a[i];k++)
		{
			if(a[i]%k==0)
			{	
				j=2;
				for(;j<=sqrt(k);j++)
				{
					if(k%j==0)
					{	
						jud=0;
						break;
					}
					 
				}	
				if(jud==1)
				    b[n]=k;//记录最大素因子b[n]=k;
					jud=1;				
			}
		}
		n++;	
	}
	
	for(k=0;k<n;k++) 
	{
		if(b[k]>max)
		{
			max=b[k];
		}
	}
	//printf("%d ",max);
	for(int i=0;i<n;i++)
	{
		if(b[i]==max)
		printf("%d",a[i]);
	}	

	free(a); 
    return 0; 
}
