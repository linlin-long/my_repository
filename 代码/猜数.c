#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
	srand(time(0)) ;
	int a=rand()%100;
	int b=0;
	int c=0;
	printf("我已经想好了一个1到100之间的数。");
	do{
		printf("请你猜出这个1到100的数");
		scanf("%d",&c);
		b++;
		if(c>a) printf("你猜的大了");
		else if(c<a) printf("你猜的数小了");
		 
	}while (c!=a);
	printf("你用了%d次就猜出了答案\n",b);
	return 0;
	
}
