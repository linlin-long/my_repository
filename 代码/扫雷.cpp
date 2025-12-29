#include <stdio.h>
#include <stdlib.h>
int main()
{
	int n,m;
	scanf("%d%d",&n,&m);
	int sum[100][100];
	char map[100][100];
	int x[8]={-1,-1,-1,0,0,1,1,1};
	int y[8]={-1,0,1,-1,1,-1,0,1};
	for(int i=1;i<=n;i++)//输入 
		{
			scanf("\n");//需要输入空格，来保证空格不被读入char map[]中 
			for(int j=1;j<=m;j++)
				{
					scanf("%c",&map[i][j]);	
				}	
		}
	for(int i=1;i<=n;i++)//扫雷 
		for(int j=1;j<=m;j++)
			if(map[i][j]=='*')
			{
				for(int a=0;a<8;a++)
				sum[i+x[a]][j+y[a]]++;												
			}
	for(int i=1;i<=n;i++)//输出 
		
		{
			for(int j=1;j<=m;j++)
				{
					if(map[i][j]=='?')
					{
					 	printf("%d",sum[i][j]);
					 	
					}else
					printf("%c",map[i][j]);
				}
				printf("\n");	
		}		 
	return 0;

}

