#include <stdio.h>
int main ()
{
	int a=1;
	int b=1;
	//int c=1;
	int f;
	scanf ("%d" ,&f);
	while(a<=f){
		b*=a;
		a=a+2;
	}
	printf ("%d" ,b);
	return 0;
	//计算1*3*5形式的式子。 
	
}
