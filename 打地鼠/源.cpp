#define  _CRT_SECURE_NO_WARNINGS 1
//建立初始棋盘
//初始化一个队
//队中记录上一个棋盘的序号和敲击后的棋盘
// 编写一个头指针前移的队列函数（需要遍历每个棋盘上的每一种可能）
//需要一个能遍历整个棋盘可能的函数生成下一个棋盘
//将每一种可能进队
//需要一个改变周围棋盘状态的函数
// 需要一个输出棋盘的函数
//结束条件是？？找到一个全不为0的棋盘？？
//考虑无解状态？
#include <iostream>
using namespace std;
#define Maxsize 4
#define M 4
#define N 4
const int dx[] = { 0, 1, 0, -1 };
const int dy[] = { 1, 0, -1, 0 };

typedef struct
{
	int map[M][N];
	int num;//记录这个棋盘的编号
}Elemtype;

typedef struct
{
	Elemtype data[Maxsize];
	int front, rear;
}Squeue;
//初始化棋盘默认全部为0，由用户输入棋盘
void Create(int map[M][N])
{
	for (int i = 0; i < M; i++)
		for (int j = 0; j < N; j++)
			map[i][j] = 0;
}

//初始化
void Initsque(Squeue*& L)
{
	L = new Squeue;
	L->front = L->rear = 0;
}
//销毁
void Destorysque(Squeue*& L)
{
	delete L;
}
//判断为空
bool squeEmpty(Squeue* L)
{
	return (L->front == L->rear);

}
//进队
bool ensque(Squeue*& L, Elemtype n)
{
	if ((L->rear + 1) % Maxsize == L->front)
		return 0;
	L->rear = (L->rear + 1) % Maxsize;
	L->data[L->rear] = n;
	return 1;
}
//出队
bool desque(Squeue*& L, Elemtype& n)
{
	if (L->front == L->rear)
		return 0;
	L->front = (L->front + 1) % Maxsize;
	n = L->data[L->front];
	return 1;
}
void change(Elemtype& e, int x, int y)
{
	// 1 ^1 = 0,  0 ^1 = 1
	e.map[x][y] ^= 1;
	for (int i = 0; i < 4; ++i)
	{
		int xx = x + dx[i], yy = y + dy[i];
		// 察看各个方向是否越界, 如果没有, 就改变对应位置上的状态
		if (xx >= 0 && xx < N && yy >= 0 && yy < M)
			e.map[xx][yy] ^= 1;
	}
}
void putmap(int map[M][N])
{
	for (int i = 0; i < M; i++)
	{
		for (int j = 0; j < N; j++)
			cout << map[i][j]<<' ';
		cout << endl;
	}	
}
int main()
{
	int n;
	int map[M][N];
	Create(map);
	cout << "请输入你想在哪一个洞口出现地鼠"<<endl;
	//输入1表示（0，0）输入2表示（0，1）输入5表示（1，0）
	//x=(n-1)%max,y=(n-1)/max;
	while (scanf("%d", &n)!=EOF)
	{
		map[(n - 1) / Maxsize][(n - 1) % Maxsize] = 1;
	}
	putmap(map);
	return 0;
}