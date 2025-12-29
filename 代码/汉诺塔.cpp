#include <stdio.h>
#include<math.h>
#include <stdlib.h>
int count=0;
int main ()
{
	int n,i;
	void hanoi(int n,char a, char b, char c);
	scanf("%d",&n);
	i=pow(2,n);
	printf("%d\n",i-1);
	hanoi(n,'A','B','C');

	return 0;
}
void hanoi(int n,char a, char b, char c)
{
	
	void move(char n,char m);
	if(n==1)
	{
		move(a,c);
	}
	else 
	{
		hanoi(n-1,a,c,b);
		move(a,c);
		hanoi(n-1,b,a,c);
	}	
} 
void move (char n,char m)
{
	printf("Move %c to %c\n",n,m);
	
}
