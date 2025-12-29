#include<stdio.h>
int main ()
{
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    if(a==b){if(a==c)
    	printf("yes\n");
	}else printf ("no\n");
	if(b!=c){
	if(a==c)
		if(a+b>c)   
		if(a-b<c) 
	printf("yes\n");
	}else printf("no\n");
	
    
	if(b!=a)
	if(b==c)
      if(c+b>c)
	  if(c-b<c){ 
		printf("yes\n");
	}else printf("no\n");

		if(a+b>c&&a-b<c){
	printf("yes\n");
	}else printf("no\n");
	
    
   return 0;
 } 
