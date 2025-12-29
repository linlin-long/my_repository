#include<stdio.h>
int main()
{
	int a,b,c;
	int	x=1,y=1,z=1;
	int i[40],j[40],k[40];
	int count=0;
	scanf("%d%d%d",&a,&b,&c);
/*
	Name: 
	Copyright: 
	Author: 
	Date: 22/09/23 13:09
	Description: 

	do
	{
		 
		i=3*x+a;
		j=5*y+b;
		k=7*z+c;
		x++;
		y++;
		z++;
		if(i+j+k>100)
		{
			count=0;
			break;
		}
	}while(i!=j&&j!=k&&i!=k);*/
	while(3*x+a<100)
	{
		i[40]=3*x+a;
		x++;
	}
	while(5*y+b<100)
	{
		j[40]=5*y+b;
		y++;
	}
	while(7*z+c<100)
	{
		k[40]=3*z+c; 
		z++;
	}
	if(i!=j&&j!=k&&i!=k)
		{
			count=1;
		}
	if(count==0)
	printf("NO answer");
	else
	printf("%d",i[40]);
	return 0;
} 
