# include <stdio.h>
int main()
{
	int n,m,x=1,y=1;//x行 y列 
	int count=1;
	int i=0,t,flag=-1;
	int a[20][20]={0};
	scanf("%d",&n);
	for(m=1;m<=n;m++)
	{	
		if(flag==1)//flag=-1表示奇数斜列 flag=1表示偶数斜列 
		{
			x=1;
			y=m;
			while(x<=m&&y>0)
			{
				a[x][y]=count;
				count++;
				x++;
				y--;
			}
			flag=-flag; 
			continue;
		}
		if(flag==-1)//flag=-1表示奇数斜列 flag=1表示偶数斜列 
		{
			y=1;
			x=m;
			while(y<=m&&x>0)
			{
				a[x][y]=count;
				count++;
				y++;
				x--;
			}
			flag=-flag; 
			continue;
		}
	}
	m=n;
	t=2;
	for(i=n-1;i>0;i--)
	{
		if(flag==1)
		{
			x=t;
			y=m;
			for(int j=1;j<=i;j++)
			{	
				a[x][y]=count;
				count++;
				x++;
				y--;
			}
			t++;
		}
		
		if(flag==-1)
		{
			y=t;
			x=m;
			for(int j=1;j<=i;j++)
			{	
				a[x][y]=count;
				count++;
				y++;
				x--;
			}
			t++;
		}
		
	}
	

	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			printf("%4d",a[i][j]);
		}
		printf("\n");
	}
	
	return 0;	
}
