#include <iostream>  
#include <cstring>  
using namespace std;  

#define N 100    // 最大矩阵链长度  
#define max 2147483647 // 用于初始化时的最大值  

int m[N][N]; // 计算最小乘法次数的动态规划表  
int s[N][N]; // 存储分割位置的表  

// 矩阵链乘法动态规划函数  
int MatrixChain(int p[], int len)  
{  
    // 初始化m和s表  
    for (int i = 1; i <= len; i++) // i表示链中矩阵的起始位置  
    {  
        for (int j = i; j <= len; j++) // j表示链中矩阵的结束位置  
        {  
            if (i == j) // 单个矩阵的情况  
            {  
                m[i][j] = 0; // 只有一个矩阵，乘法次数为0  
            }  
            else  
            {  
                m[i][j] = max; // 多个矩阵，初始化为最大值  
            }  
            s[i][j] = i; // 初始化分割位置  
        }  
    }  

    // r表示矩阵链的长度  
    for (int r = 2; r <= len; r++)  
    {  
        // i为矩阵链的起始位置  
        for (int i = 1; i <= len; i++)  
        {  
            int j = i + r - 1; // j为矩阵链的结束位置  
            s[i][j] = i; // 初始分割位置为i  
            m[i][j] = m[i + 1][j] + p[i - 1] * p[i] * p[j]; // 直接相邻矩阵的乘法代价  
            // 尝试不同的分割点k  
            for (int k = i + 1; k <= j - 1; k++)  
            {  
                // 计算以k为分割点的代价  
                int temp = m[i][k] + m[k + 1][j] + p[i - 1] * p[k] * p[j];  
                if (temp < m[i][j])  
                {  
                    m[i][j] = temp; // 更新最小代价  
                    s[i][j] = k; // 记录分割点  
                }  
            }  
        }        
    }  
    return m[1][len - 1]; 
}  

// 生成括号表示法的递归函数  
string dp(int i, int j)  
{  
    if (i == j)  
    {  
        return 'A' + to_string(i); // 唯一矩阵，不需要括号  
    }  
    else  
    {  
        // 递归调用生成括号  
        return '(' + dp(i, s[i][j]) + dp(s[i][j] + 1, j) + ')';  
    }  
}  

int main()  
{  
    // 矩阵链的维度数组  
    int p[]={30,35,15,5,10,20};
    //int p[] = {20, 70, 25, 30, 5, 35, 10}; // 这里放置的是示例输入  
    int len = sizeof(p) / sizeof(p[0]); // 计算矩阵链长度  

    int a=MatrixChain(p, len); // 调用矩阵链乘法动态规划算法  

    // 输出动态规划表m  
    int r = 0;  
    cout << "优化函数的备忘录:" << endl;  
    for (int i = 1; i <= len - 1; i++)  
    {  
        for (int j = 1; j <= len - 1; j++)  
        {  
            if (j - r > 0)  
                cout << "m[" << i << "]" << "[" << j << "]=" << m[j - r][j] << "  "; // 打印m[i][j]  
        }  
        cout << endl;  
        r++;  
    }  

    // 输出分割位置表s  
    cout << "标记函数:" << endl << endl;  
    r = 1;  
    for (int i = 1; i <= len - 1; i++)  
    {  
        for (int j = 2; j <= len - 1; j++)  
        {  
            if (j - r > 0)  
                cout << "s[" << i << "]" << "[" << j << "]=" << s[j - r][j] << " "; // 打印s[i][j]  
        }  
        cout << endl;  
        r++;  
    }  
    // 输出矩阵乘法的括号表示法  
    cout << "括号表示法:" << endl;  
    len--; // 调整长度以适应dp函数  
    cout << dp(1, len)<<endl; // 生成并输出括号表示法  
    cout<<"最终运算次数为："<<a;
    return 0;  
}
