#include <stdio.h>
int main()
{
	int a,b;
	scanf("%d%d",&a,&b);
	if(a>=60&&b>=60)
	printf("0");
	if(a<60&&b<60)
	printf("0");
	if(a<60||b<60)
	printf("1");
	return 0;
}
