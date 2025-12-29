#include <stdio.h>
#include <math.h>
int main()
{
	int n,a,b,c;//¹«¼¦£¬Ä¸¼¦£¬Ð¡¼¦ 
	
	for(a=1;a<=20;a++)
		for(b=1;b<=50;b++)
			for(c=5;c<=100;c+=5)
			{
				
				if((a+b+c)==100)
				{
					if(a*5+b*3+c/5==100)
					{
						printf("%2d %2d %2d\t",a,b,c);
						printf("%d %d %d\n",a*5,b*3,c/5);	
					}
					
				}
			}
	
	return 0; 
} 
