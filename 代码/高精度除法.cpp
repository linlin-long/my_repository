#include <cstdio>
#include <iostream>
#include <cstring>
 
using namespace std;
 
int a[50005], b[50005], c[50005], d;
 
void init(int a[]) 
{
	char s[50005];
	cin >> s;
	a[0] = strlen(s);		// 字符串存储，表示位数	
	for (int i=1; i<=a[0]; i++) 
	{
		a[i] = s[a[0]-i] - 48;	// 正序储存
	} 	
}
 
void print(int a[]) 
{			
	if (a[0] == 0) 
	{
		cout << 0 << endl;
		return;  // 位数为0，输出0
	}
	for (int i=a[0]; i>=1; i--) 
	{
		cout << a[i];  // 输出函数
	}
	cout << endl;
	return;
} 
 
int compare(int a[], int b[]) 
{	
	if (a[0] > b[0]) 
	{
		return 1; // 被减数大于减数
	} 
	if (a[0] < b[0]) {
		return -1; // 被减数小于减数
	}
	for (int i=a[0]; i>=1; i--) 
	{	
		if (a[i] > b[i]) 
		{
			return 1;
		} 
		if (a[i] < b[i]) 
		{
			return -1;
		}   // 位数相同，找到第一位不同的进行比较
	} 
	return 0;					
}
 
void numcpy(int p[], int q[], int det) 
{
	for (int i=1; i<=p[0]; i++) 
	{
		q[i+det-1] = p[i]; //复制p数组到q数组从det开始的地方
	}
	q[0] = p[0] + det - 1;
}
 
void jian(int a[], int b[]) 
{		
	int flag = compare(a, b);		 
	if (flag == 0)  
	{					
		a[0] = 0;
		return;
	}
	if (flag == 1) {				
		for (int i=1; i<=a[0]; i++) 
		{
			if (a[i] < b[i]) 
			{			 
				a[i+1]--;			
				a[i] += 10;
			}
			a[i] -= b[i];
		}
		while (a[0]>0 && a[a[0]]==0) 
		{
			a[0]--;					
		} 
		return; 
	}				 
}  // 高精减法
 
void chugao(int a[], int b[], int c[]) 
{
	int tmp[50005];
	c[0] = a[0] - b[0] + 1;
	for (int i=c[0]; i>0; i--) 
	{
		memset(tmp, 0, sizeof(tmp));	
		numcpy(b, tmp, i);// 清零
		while (compare(a, tmp) >= 0) 
		{
			c[i]++;
			jian(a, tmp);	// 用减法模拟		
		} 
	}
	while (c[0] > 0 && c[c[0]] == 0) 
	{
		c[0]--;
	}
	return;
}
 
int main() 
{
	memset(a, 0, sizeof(a));
	memset(b, 0, sizeof(b));
	memset(c, 0, sizeof(c));
	
	init(a);
	init(b);
	chugao(a,b,c);
	print(c);	
	
	return 0;
}
