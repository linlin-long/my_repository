#include <stdio.h>
int main()
{
	int a,b,c;
	int count=0; 
	scanf("%d %d",&a,&b);
	if(a%19!=0)
	printf("NO");
	else
	{
		while(a!=0)
		{
			c=a%10;
			a/=10;
			if(c==3)
			{
				count++;
			}
		}
		if(count==b)
		printf("YES");
		else 
		printf("NO");
	}
	return 0;
}
