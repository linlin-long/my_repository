#include<iostream>
#include<stack> 
using namespace std;
#define MAX 200
#define INF 32767
typedef int InfoType;
typedef struct
{
	int no;//顶点编号 
	InfoType info;//顶点其他信息 
}VertexType;//顶点类型 

typedef struct
{
	int edges[MAX][MAX];//邻接矩阵数组 
	int n, e;//顶点数，边数 
	VertexType vexs[MAX];//存放顶点信息 
}MatGraph;//完整的图邻接矩阵类型 

typedef struct ANode
{
	int adjvex;//该边的终点编号 
	struct ANode* nextarc;//指向下一条边的指针 
	int weight;//该边的权值等信息 
}ArcNode; //声明边结点类型

typedef struct Vnode
{
	InfoType info;//顶点信息 
	ArcNode* firstarc;//指向第一条边 
}VNode;//声明邻接表头结点类型 

typedef struct
{
	VNode adjlist[MAX];//邻接表 
	int n, e;//图中顶点数n和边数e 
}AdjGraph;//声明图邻接表类型 
void CreateMat(MatGraph &g,int map[][9])//创建邻接矩阵 
{
	for (int i = 0; i < g.n; i++)
	{
		for (int j = 0; j < g.n; j++)
		{
			g.edges[i][j] = map[i][j];
			if(map[i][j]!=INF&&map[i][j]!=0)
				g.e ++;
		}
	}
}

void DispMat(MatGraph g)//输出邻接矩阵 
{
	for (int i = 0; i < g.n; i++)
	{
		cout << "|";
		for (int j = 0; j < g.n; j++)
		{
			if (g.edges[i][j] == INF)
				cout << "- ";
			else
				cout << g.edges[i][j] << " ";
		}
		cout << "|" << endl;
	}
}

void CreateAdj(AdjGraph*& G, MatGraph g)//创建图的邻接表
{
	int i, j;
	G = new AdjGraph;
	ArcNode* p;
	for (i = 0; i < g.n; i++)
		G->adjlist[i].firstarc = NULL;
	for (i = 0; i < g.n; i++)
	{
		for (j =g.n - 1; j >= 0; j--)////头插法插入结点P 使得结点编号从小到大 
			if (g.edges[i][j] != 0 && g.edges [i][j] != INF)
			{
				p = new ArcNode;
				p->adjvex = j;//存放邻接点
				p->weight = g.edges [i][j];//存放权 
				p->nextarc = G->adjlist[i].firstarc;
				G->adjlist[i].firstarc = p;
			}
	}
	G->n = g.n; G->e = g.e;//顶点/边的数目
}

void TopSort(AdjGraph* G, int tp[])
{
	int st[MAX];//stack<int> st;
	int indegree[MAX];
	for (int i = 0; i < G->n; i++)
		indegree[i] = 0;
	for (int i = 0; i < G->n; i++)
	{
		ArcNode* p = G->adjlist[i].firstarc;
		while (p != NULL)
		{
			int w = p->adjvex;//找到i的邻接点w
			indegree[w]++;//入度++
			p = p->nextarc;
		}
	}
	int j = 0;
	for (int i = 0; i < G->n; i++)
		if (indegree[i] == 0)
			st[j++] = i;//st.push(i);
	int i, k = 0;
	while (j > 0 )/*!st.empty()*/
	{
		i = st[--j];
		tp[k++] = i;
		ArcNode* p = G->adjlist[i].firstarc;
		//寻找第一个邻接点
		while (p != NULL)
		{
			int w = p->adjvex;//边<i,w>
			indegree[w]--;//入度--
			if (indegree[w] == 0)
				st[j++] = w;//st.push(w);
			p = p->nextarc;
		}
	}
}

void time(MatGraph g, int tp[])
{
	int ve[9] = { 0 };//事件开始时间，初始化全部为零 
	int v[9] = { 0 };//辅助数组 
	for (int i = 0; i < g.n; i++)
	{
		int dd = tp[i];//dd顶点 
		for (int j = 0; j < g.n; j++)//求出j到dd的路径长度 
		{
			if (g.edges[j][dd] != INF)
			{
				v[j] = ve[j] + g.edges[j][dd];
				if (v[j] > ve[dd])//取路径最大值
					ve[dd] = v[j];
			}
		}
	}
	int vl[9] = { 0 };//事件最晚发生时间 
	for (int i = 0; i < g.n; i++)//重置数组 
		v[i] = 0;
	for (int i = 0; i < g.n; i++)
		vl[i] = ve[g.n - 1];//初始化为最早开始时间
	for (int i = g.n - 1; i >= 0; i--)//逆序 
	{
		int dd = tp[i];
		for (int j = 0; j < g.n; j++)
		{
			if (g.edges[j][dd] != INF)
			{
				v[j] = vl[dd] - g.edges[j][dd];
				if (v[j] < vl[j])//取最小值
					vl[j] = v[j];
			}
		}
	}
	int k = 0,e[MAX] = { 0 };//e表示事件最早开始时间 
	for (int i = 0; i < g.n; i++)
		for (int j = 0; j < g.n; j++)
			if (g.edges[i][j] != 0 && g.edges[i][j] != INF)
				e[k++] = ve[i];
	
	int l[MAX] = { 0 }; k = 0;//l表示事件最晚开始时间 
	for (int i = 0; i < g.n; i++)
		for (int j = 0; j < g.n; j++)
			if (g.edges[i][j] != 0 && g.edges[i][j] != INF)
				l[k++] = vl[j] - g.edges[i][j];
	
	int d[MAX] = { 0 };//d表示时间余量 
	for (int i = 0; i < g.e; i++)
		d[i] = l[i] - e[i];
	//输出部分	
	char c = 'A';
	for (int i = 0; i < g.n; i++)
	{
		printf("ve<%c>=%2d\tvl<%c>=%2d", c, ve[i], c, vl[i]);
		c++; cout << endl;
	}
	cout << endl;
	for (int i = 0; i < g.e; i++)
	{
		printf("e<%2d>=%2d\tl<%2d>=%2d\td<%2d>=%2d", i, e[i], i, l[i], i, d[i]);
		cout << endl;
	}
	cout << endl;
}

int main()
{
	AdjGraph *G;
	MatGraph g;//邻接矩阵 
	int tp[MAX];//拓扑序列 
	g.n = 9; 
	g.e = 0;
	int map[9 ][9 ]={
		0	,6	,4	,5	,INF,INF,INF,INF,INF,
		INF	,0	,INF,INF,1	,INF,INF,INF,INF,
		INF	,INF,0	,INF,1	,INF,INF,INF,INF,
		INF	,INF,INF,0	,INF,INF,INF,2	,INF,
		INF	,INF,INF,INF,0	,9	,7	,INF,INF,
		INF	,INF,INF,INF,INF,0	,INF,INF,2	,
		INF	,INF,INF,INF,INF,INF,0	,INF,4	,
		INF	,INF,INF,INF,INF,INF,INF,0	,4	,
		INF	,INF,INF,INF,INF,INF,INF,INF,0	,
	};
	CreateMat(g,map);
	CreateAdj(G, g);
	DispMat(g);
	TopSort(G, tp);
	time(g, tp);
	return 0;
}

