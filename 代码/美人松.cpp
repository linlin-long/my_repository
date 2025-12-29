#include<stdio.h>
#include<stdlib.h> 
int main()
{
    int *n=NULL;
    int N,k;
	scanf("%d",&N); 
    n=(int*)malloc(N*sizeof(int));
    for(int i=0;i<N;i++)
    {
    	scanf("%d",&n[i]);
	}
	scanf("%d",&k);
	for(int i=0;i<N;i++)
	{
		if(n[i]!=k)
		{
			printf("%d ",n[i]);
		}
	}
	
    return 0; 
}

