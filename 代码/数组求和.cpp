#include<stdio.h>
#include<stdlib.h> 
int main()
{
    int n;
	int k,i=0;
	int *a=NULL;
	int *b=NULL;
	int begin,end,sum=0;
	scanf("%d%d",&n,&k);
   	a=(int*)malloc(n*sizeof(int));
   	b=(int*)malloc(k*sizeof(int));
   	for(int i=0;i<n;i++)
   	{
   		scanf("%d",&a[i]);
	//	printf("%d ",a[i]);
	}
	//printf("\n");
		for(int i=0;i<k;i++)
		{
			scanf("%d%d",&begin,&end);
			while(begin-1<=end-1)
			{
				sum+=a[begin-1];
				begin++;
			}
			b[i]=sum;
			sum=0;
		}
		for(int i=0;i<k;i++)
		printf("%d\n",b[i]);
		free(a);
    return 0; 
}

