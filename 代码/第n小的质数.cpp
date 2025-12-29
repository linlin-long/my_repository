#include <stdio.h>
int main()
{
	int a,b,c=0;
	int d;
	scanf("%d",&a);
	for(b=2;;b++)
	{
		for(d=2;d<b;d++)//排除1和b本身 
			if(b%d==0)//如出现下一个满足条件便不符合条件 
			    break;
				if(d==b)//并列 
				c++;
				if(c==a)
					break;
	}				
	printf("%d",b);
	return 0;
}
