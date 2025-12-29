#include <stdio.h>
int main ()
{
	int a;
	scanf("%d",&a);
	if(a>=90&&a<=100)
	{
		printf("Great");
	}
	else if(a>=70)
	{
		printf("Good"); 
	}else if (a>=60)
	{
		printf ("Average");
	}else printf ("poor");
	return 0;
}
