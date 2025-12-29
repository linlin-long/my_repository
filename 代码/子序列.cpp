#include <iostream>
using namespace std;
int c[100][100];
char b[100][100];
int num1[100];	
/*
789
456
123
表示上下左右等方位*/ 
void LCS(char x[],char y[],int m,int n)
{
	for(int i=0;i<=m;i++)//行初始化 
	{
		c[i][0]=0;
	}
	for(int i=0;i<=n;i++)//列初始化 
	{
		c[0][i]=0;
	}
	for(int i=1;i<=m;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(x[i-1]==y[j-1])
			{
				c[i][j]=c[i-1][j-1]+1;
				b[i][j]=7;
			}
			else
			{
				if(c[i-1][j]>=c[i][j-1])
				{
					c[i][j]=c[i-1][j];
					b[i][j]=8;
				} 
				else 
				{
					c[i][j]=c[i][j-1];
					b[i][j]=4;
				}
			}
				
		}
	}
}
void Structure(char x[],int m,int n,int &len)
{
	if(m==0||n==0)
		return ;
	if(b[m][n]==7)
	{
		num1[len++]=m;		 
		Structure(x,m-1,n-1,len);
	}
	else
	{
		if(b[m][n]==8)
		{
			
			Structure(x,m-1,n,len);
		}
		else
		{
			Structure(x,m,n-1,len);
		}
	} 	
} 
void outm(int m,int n)
{
	if(m==0||n==0)
		return ;
	if(b[m][n]==7)
	{
		cout<<"B["<<m<<","<<n<<"]→" ;
		outm(m-1,n-1);
	}
	else
	{
		if(b[m][n]==8)
		{
			cout<<"B["<<m<<","<<n<<"]→" ;
			outm(m-1,n);
		}
		else
		{
			cout<<"B["<<m<<","<<n<<"]→" ;
			outm(m,n-1);
		}
	} 	
}
void outputc(int m,int n)
{
	cout<<"优化函数c[i,j]如下:"<<endl;
 	for(int i=0;i<=m;i++)
 	{
 		for(int j=1;j<=n;j++)
 		{
 			cout<<"c["<<i<<","<<j<<"]="<<c[i][j]<<" ";
		 }
		 cout<<endl;
	 }
}
void outputb(int m,int n)
{
	cout<<"标记函数b[i,j]如下:"<<endl;
 	for(int i=1;i<=m;i++)
 	{
 		for(int j=1;j<=n;j++)
 		{
 			if(b[i][j]==8)
 			cout<<"b["<<i<<","<<j<<"]=↑ ";
 			else if(b[i][j]==7)
 			cout<<"b["<<i<<","<<j<<"]=↖ ";
 			else if(b[i][j]==4)
 			cout<<"b["<<i<<","<<j<<"]=← ";
		}
		cout<<endl;
	}
}
 
int main()
{
	char x[]={"ABCBDAB"};
	char y[]={"BDCABA"};
	//char x[]={"13456778"};
	//char y[]={"357486782"};
	int len=0;
	int m=sizeof(x)/sizeof(x[0])-1;
	int n=sizeof(y)/sizeof(y[0])-1;
	LCS(x,y,m,n);
	Structure(x,m,n,len);

	outputc(m,n);
	cout<<endl;
	outputb(m,n);
	cout<<"解的追踪过程:"<<endl; 
	outm(m,n);
	cout<<"j=0"<<endl;
	cout<<"这就得出解:z=<";
	int i=len-1;
	while(i>=0)
	{
		cout<<"x"<<num1[i--]<<","; 
	}
	cout<<">=<";
	i=len-1;
	while(i>=0)
	{
		cout<<x[num1[i--]-1]<<" ";
	}
	cout<<">"<<endl;
	return 0;
} 
