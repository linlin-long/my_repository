#include <iostream>
using namespace std;
#define MAXN 100

//int n=4;
//int w=6;
//int weight[]={0,5,3,2,1};
//int v[]={0,4,4,3,1};
int n=4;
int w=13;
int weight[]={0,8,6,4,3};
int v[]={0,12,11,9,8};
int x[MAXN];//记录最大选择节点
int maxv;//记录最大值
int maxw;
int time;

void dfs(int i,int tw,int tv,int op[])
{
	time++;
	cout<<"i="<<i<<",dfs("<<tw<<","<<tv<<")\t"; 
    if(i>n)
    {
        if(tw<=w&&tv>maxv)
        {
            maxv=tv;//更改最大值
            maxw=tw;
            for(int j=1;j<=n;j++)//更改最大选择节点
            {
                x[j]=op[j];
            } 
        }
    }
    else
    {
    	
        op[i]=1;//选择该节点
        dfs(i+1,tw+weight[i],tv+v[i],op);
        op[i]=0;//不选择该节点
        dfs(i+1,tw,tv,op);
    }
}

void Dfs(int i,int tw,int tv,int op[])
{
	
	time++;
	cout<<"i="<<i<<",dfs("<<tw<<","<<tv<<")\t"; 
    if(i>n)
    {
        if(tw<=w&&tv>maxv)
        {
            maxv=tv;//更改最大值
            maxw=tw;
            for(int j=1;j<=n;j++)//更改最大选择节点
            {
                x[j]=op[j];
            } 
        }
    }
    else
    {
    	if(tw+weight[i]<=w)
    	{
			op[i]=1;//选择该节点
			Dfs(i+1,tw+weight[i],tv+v[i],op);
		}
       	
        op[i]=0;//不选择该节点
        Dfs(i+1,tw,tv,op);
    }
}

int main()
{
    maxv=0;
    maxw=0;
    time=0;
    int op[n+1]={0};
    cout<<"回溯法求解："<<endl;
    dfs(1,0,0,op);
    cout<<endl;
    cout<<"最佳方案是：";
    for(int i=1;i<=n;i++)
    {
		if(x[i]==1)
		{
			cout<<"选取第"<<i<<"个物品\t"; 
		}
	}
	cout<<endl;
    cout<<"总重量="<<maxw<<",总价值="<<maxv<<endl; 
    cout<<"总递归次数："<<time-1<<endl<<endl; 
    
    maxv=0;
	maxw=0;
	time=0;
	int Op[n+1]={0};
    cout<<"回溯法+左结点分枝求解："<<endl;
	cout<<"回溯法求解："<<endl;
	Dfs(1,0,0,Op);
	cout<<endl;
	cout<<"最佳方案是：";
	for(int i=1;i<=n;i++)
	{
	 	if(x[i]==1)
	 	{
	 		cout<<"选取第"<<i<<"个物品\t"; 
	 	}
	}
	cout<<endl;
	cout<<"总重量="<<maxw<<",总价值="<<maxv<<endl; 
	cout<<"总递归次数："<<time-1; 
    return 0;
 }
