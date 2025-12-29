#include <stdio.h>
int main()
{
	char a;
	int b;
	scanf("%c",&a);
	//printf ("%d %c",a,a);
	b=a;
	if(b%2==0)
	{
		printf("NO");
	}
	else printf("YES");
	return 0;
}
