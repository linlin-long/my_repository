#include <stdio.h>
int main()
{
	int a,b,c;
	int i=0;
	scanf("%d%d",&a,&b);
	
	for(;b>0;b--)
	{
		scanf("%d",&c);
		a-=c;
	//	if(a>=0)
			
		if(a<0)
		{
			i+=1;
			a+=c;
		}
	}
	printf("%d",i);
	return 0;
}
