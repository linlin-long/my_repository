#include <stdio.h>
#include<stdlib.h>
int main()
{
	int *a=NULL;
	int n,b[1000],c[1000],i,count=1,N=0,t,j,k=0,max=0;
	scanf("%d",&n);
	a=(int*)malloc(n*sizeof(int));
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
        c[i]=1;
	}	
	while(i<n)
	{
		while(a[i]==a[i+1]) 
		{
			count++;
			i++;
            c[i]=count;
            	
		}
		if(count==1)
			i++;
		b[N]=count;
		N++;
		count=1;
	}
	for(int j=0;j<N;j++)	
	{
		if(b[j]>max)
		{
			max=b[j];
		}	
	}for (int i=0;i<n;i++)
    if(max==c[i])
    printf("%d",a[i]);
    //printf("%d",b[j]);
    free(a);
    return 0;		
}
