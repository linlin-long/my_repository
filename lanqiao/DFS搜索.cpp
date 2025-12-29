#include <bits/stdc++.h>
using namespace std;

int n ,k;
//定义位移偏移量
int dx[8]={-1,-1,0,1,1,1,0,-1};
int dy[8]={0,1,1,1,0,-1,-1,-1};

int g[15][15];
bool st[15][15];

bool edge[15][15][15][15];//表示（x,y)存在一条到（i，j)的边

bool dfs(int x,int y,string path, int step)
{
	 
	
    if(step == n*n&&x==n&&y==n)
    {
        cout<<path<<endl;//找到答案
        return true;
    }
    //没找到答案进行dfs搜索
    for(int i=0;i<8;i++)//遍历8个方向
    {
        int tx=x+dx[i],ty=y+dy[i];//下一个可能的位置
        
        if (tx < 1 || tx > n || ty < 1 || ty > n) // 检查边界
            continue;
            
        if(st[tx][ty] == 1)//判断该点是否已经走过
            continue; 
            
        if(g[tx][ty]==(g[x][y]+1)%k)
        {
              //判断对角线有没有走过
             if(edge[x][ty][tx][y] || edge[tx][y][x][ty])
                continue;//存在，跳过
                
            //没有交叉情况
            //标记该点
            edge[x][y][tx][ty]=1;
            st[tx][ty]=1;
            //进行下层递归搜索,并且记录方向
            if(dfs(tx,ty,path+(char)('0'+i),step+1))
                return 1;
                
            //恢复现场
            st[tx][ty]=0; 
            edge[x][y][tx][ty] =0;
        }
       
    }
    return 0;
}

int main()
{
    n=0,k=0;
    cin>>n>>k;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cin>>g[i][j];
            st[i][j]=0;
        }
    }
    st[1][1]=1;//起点位置
    
    if(!dfs(1,1,"",1))//开始DFS
    {
        cout<<-1<<endl;
    }
    return 0;
}
