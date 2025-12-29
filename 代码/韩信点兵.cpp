#include<stdio.h>//未完成，考虑用数组 
int main()
{
	int a,b,c;
	int i,n;
	int count;
	scanf("%d%d%d",&a,&b,&c);
	for (i=10;i<=100;i++)
	{
		if(i%3==a&&i%5==b&&i%7==c)
		{
			count=1;
			n=i;
			break;
		}
		else count=0;
	}
	if(count==0)
	printf ("No answer");
	else
	printf ("%d",n);
	
	return 0;
} 
