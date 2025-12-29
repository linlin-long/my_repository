#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main() 
{
   	int b,count=0,num;
   	int *a =NULL;
   	scanf("%d",&b);
   	a=(int*)malloc(b*sizeof(int));
   	for(int i=0;i<b;i++)
   	{
   		scanf("%d",&a[i]);
		   	count++;
		   	printf("%d",a[i]);
	}
	printf("\n");
	printf("%d",count);
	free(a);
    return 0;   
}
