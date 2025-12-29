#include<stdio.h>
#include <math.h>
int n;
int Sum(int x)
{
	int sum=0,i=1,k,flag;
	int ju(int sum);
	while(ju(sum)==1)
	{
		k=i-1;
		sum+=i*i*i;
		i++;
	}	
		return k;	
			
}
int ju(int sum)
{
	if(sum>n)
		return 0;
	else return 1;	
} 
int main()
{
	int a;
	scanf("%d",&n);
	printf("%d",Sum(n));
	return 0; 
}
