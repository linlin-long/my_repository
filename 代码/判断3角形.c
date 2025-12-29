#include<stdio.h>
int main ()
{
    int a,b,c;
    int d; 
    scanf("%d%d%d",&a,&b,&c);

	if(a+b>c&&a+c>b&&b+c>a){
	d=1;

	if(a==b&&b==c)
    	printf("yes\n");
    else 
	printf ("no\n");
	
	if(a==b||a==c||b==c)
	printf("yes\n");
	else printf("no\n");
	
	if(d=1)
	printf("yes\n");

    }else {printf("no\n");
    printf("no\n");
    printf("no\n");}
   return 0;
 } 
 
