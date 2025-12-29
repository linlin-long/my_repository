#include<stdio.h>

int main()
{
    int b[10],m,n;
    int a;
    scanf("%d %d",&m,&n);
    for(int i=0;i<10;i++)
    b[i]=0;
    for(int c=m;m<=n;m++)
    {
    	c=m;
    	while(c>0)
		{
	    	a=c%10;
	    	c/=10;
	    	if(a==0)
	    		b[0]+=1;
	    	if(a==1)
	    		b[1]+=1;
			if(a==2)
	    		b[2]+=1;
			if(a==3)
	    		b[3]+=1;
			if(a==4)
	    		b[4]+=1;
			if(a==5)
	    		b[5]+=1;
	    	if(a==6)
	    		b[6]+=1;
			if(a==7)
	    		b[7]+=1;
			if(a==8)
	    		b[8]+=1;
			if(a==9)
	    		b[9]+=1;
		}					
	}
	for(int i=0;i<10;i++)
	printf("%d ",b[i]);
    return 0; 
}

