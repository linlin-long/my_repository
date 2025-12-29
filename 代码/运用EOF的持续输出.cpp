#include<stdio.h>
int sign(int n);
int main() 
{
    long long int x,y;
    while(scanf("%lld",&x)!=EOF)
    {
	     y = sign(x);
	    printf("sign(%lld) = %lld\n", x, y);	
	}
    return 0;
}
int sign(int n) {
    
    if (n > 0) {
        return 1;
    }
    else if (n < 0) {
        return -1;
    }
    else {
        return 0;
    }
}
