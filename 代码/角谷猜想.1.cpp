#include <stdio.h>
int main()
{
	long long x;
	scanf("%ld", &x);
	while(x != 1)
	{
		if(x % 2 != 0)
		{
			printf("%ld",x);
			x = x * 3 + 1;		
			printf("*3+1=%d\n", x);
		}
		else
		{
			printf("%ld", x);
			x /= 2;
			printf("/2=%ld\n", x);
		}
	}
	if(x == 1) printf("End");
	return 0;
}
