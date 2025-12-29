#include<iostream>
#include <cstring>
using namespace std;
#define INF 100000// 定义最大值
#define Maxv 20
typedef struct mat
{
    int edges[Maxv][Maxv];
    int n;//存放边数
    int e;
}MatGraph;
int time;
void dispdij(MatGraph Map,int disp[],int path[],int v)
{
   
   cout<<"\tdist\tpath"<<endl;
   for(int i=0;i<Map.n;i++)
   {
   		if(disp[i]!=INF)
   			cout<<disp[i]<<" ";
   		else 	
		   	cout<<"∞ ";
   }
   cout<<"\t";
   for(int i=0;i<Map.n;i++)
      	{	
      		cout<<path[i]<<" ";   	
      	}
   cout<<endl; 
   time++;
}
void dispdist(int dist[],int path[],MatGraph g,int begin,int n)
{
	int temppath[100]={0};
	int temp=n;
	int len=0; //记录长度，用于逆向输出 
	temppath[0]=n;
	len++;	
	while(path[temp]!=0)//返回原点 
	{
		temppath[len++]=path[temp];
		temp=path[temp];
	}
	temppath[len++]=0;
	cout<<"从顶点"<<begin<<"到顶点"<<n<<"的路径长度为："<<dist[n]<<"路径为：";
	for(int i=len-1;i>=0;i--)
	{
		cout<<temppath[i]<<" ";
	}
	cout<<endl; 
}
void Dijkstra(MatGraph g,int v)//v原点编号
{
    int dist[Maxv],path[Maxv];//距离数组，路径数组
    int s[Maxv];//集合
    int mindis,i,j,u;
    for(i=0;i<g.n;i++) //初始化步骤
    {
        dist[i]=g.edges[v][i];
        s[i]=0;
        if(g.edges[v][i]<INF)
            path[i]=v;//右边为边的序号
        else
            path[i]=-1;//无边
    }
    for(i=0;i<g.n;i++)
    {
        int mindis=INF;
        for(j=0;j<g.n;j++)
        {
            if(s[j]==0&&dist[j]<mindis)
            {
                u=j;
                mindis=dist[j];
            }
        }
        cout<<"求出U中最小的顶点"<<u<<endl;
        s[u]=1;//u点加入集合
        cout<<"("<<time<<")将顶点"<<u<<"添加到s集合"<<endl;
        bool flag=false,flag1=false;
		for(j=0;j<g.n;j++)//修改距离
        {
        	
            if(s[j]==0)//受到影响的出边
            {
            	flag=true;
				if(g.edges[u][j]<INF&&dist[u]+g.edges[u][j]<dist[j])
				{	
					flag1=true;
				    dist[j]=dist[u]+g.edges[u][j];
				    path[j]=u;              
				    cout<<"考虑顶点"<<u<<"的邻接点"<<j<<":修改其最短路径长度dist["<<j<<"]为"<<dist[j]<<",修改最短路径path["<<j<<"]为"<<path[j]<<endl; 
				}
				if(!flag1)
				{
					cout<<"考虑顶点"<<u<<"的邻接点"<<j<<":顶点"<<j<<"的最短路径长度没有修改"<<endl;
					flag1=true;
				}				
            }
        }      	
		if(!flag)
			cout<<"顶点"<<u<<"没有未考虑的邻接点(不修改)"<<endl;
		dispdij(g,dist,path,u);
    }
    for(i=1;i<g.n;i++)
    {
		dispdist(dist,path,g,0,i);
	}
}
int main()
{
	time=1;
//    int map[][5]={
//    {0,6,9,INF,2},
//    {INF,0,1,2,INF},
//    {INF,INF,0,2,INF},
//    {INF,INF,INF,0,INF},
//    {INF,3,INF,7,0}};
//    int n=5,e=8;//顶点数和边数
	int n=6,e=8;	
	int map[][n]={
		{0,1,5,2,INF,INF},
		{INF,0,3,INF,7,INF},
		{INF,INF,0,INF,INF,6},
		{INF,INF,INF,0,INF,8},
		{INF,INF,INF,INF,0,4},
		{INF,INF,INF,INF,INF,0}
	};
	 
    MatGraph Map;
	Map.n=n;
	Map.e=e;
    cout<<"n="<<n<<",e="<<e<<endl; 
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            Map.edges[i][j]=map[i][j];//矩阵初始化
            if(Map.edges[i][j]!=INF)
				cout<<Map.edges[i][j]<<" "; 
			else
				cout<<"∞ "	;
        }
        cout<<endl; 
       
    }
    int v=0;
	cout<<"从"<<v<<"顶点出发的最短路径求解过程如下:"<<endl; 
	Dijkstra(Map,v);
    return 0;
 }
