#include <iostream>  
using namespace std;  

const int MAX_ITEMS = 100; // 最大物品数量  
const int MAX_CAPACITY = 1000; // 最大容量  
int max(int n,int m)
{
	return n>m?n:m;
}
void knapsack(int weights[], int values[], int n, int capacity) 
{  
    int dp[MAX_ITEMS + 1][MAX_CAPACITY + 1] = {0}; // 二维数组存储最大价值  
	int track[MAX_ITEMS + 1][MAX_ITEMS + 1]={0};
    // 动态规划填充dp数组  
    for (int i = 1; i <= n; ++i) 
	{  
        for (int w = 0; w <= capacity; ++w) 
		{  
            if (weights[i - 1] <= w)
			{  		
                
				if(dp[i - 1][w] > (dp[i][w - weights[i-1]] + values[i-1]))
				{
					track[i][w]=track[i-1][w];
					dp[i][w] = dp[i - 1][w] ; 
				} 
		        else 
				{
					track[i][w]=i;
					dp[i][w]=dp[i][w - weights[i-1]] + values[i-1];
				}
            } else 
			{  
                dp[i][w] = dp[i - 1][w];
				track[i][w]=track[i-1][w];  
            }        
        }  
    }  
    cout<<"优化函数F[k][y]:"<<endl;
	cout<<" k\y |\t" ;
	for(int i=1;i<=capacity;i++)
	{
		cout<<i<<"\t";
	}
	cout<<endl;
	cout<<"-------------------------------------------------------------------------"<<endl;
    for (int i = 1; i <= n; ++i)
	 {  
	 	cout<<i<<"   |\t";
	    for (int w = 1; w <= capacity; ++w) 
		{  
	         cout<<dp[i][w]<<"\t";	
	    	}
    	cout<<endl;
	}
	cout<<"-------------------------------------------------------------------------"<<endl;
	cout<<endl;
	cout<<"标记函数I[k][y]:"<<endl;
	cout<<" k\y |\t" ;
	for(int i=1;i<=capacity;i++)
	{
		cout<<i<<"\t";
	}
	cout<<endl;
	cout<<"-------------------------------------------------------------------------"<<endl;
	for (int i = 1; i <= n; ++i) 
	{  
		cout<<i<<"   |\t";
        for (int w = 1; w <= capacity; ++w) 
		{  
        	cout<<track[i][w]<<"\t";	
    	}
    	cout<<endl;
	}
	cout<<"-------------------------------------------------------------------------"<<endl;
    // 输出最大价值  
    cout << "背包的最大价值: " << dp[n][capacity] << endl;  

    // 追踪选取的物品  
    int w = capacity;  
    cout << "每种物品的个数:" << endl;  
    for (int i = n; i > 0; --i)
	 {  
	 	int count = 0; 
        if (dp[i][w] != dp[i - 1][w]) 
		{ // 物品i被选择  
             
            while (w >= weights[i - 1] && dp[i][w] == dp[i][w - weights[i - 1]] + values[i - 1])
			{  
                count++;  
                w -= weights[i - 1]; // 减去物品重量  
            }  
            
        } 
		cout << "X" << i << ": " << count << "个" << endl;   
    }
	  cout << "背包的最大价值: " << dp[n][capacity] << endl; 
}  

int main() 
{  
	/*v1 = 2,    v2 = 4,    v3 = 2,   v4 = 1,   v5 = 10

w1 = 2,   w2 =12,  w3 = 1,  w4 = 1,  w5 = 4

b = 15*/
    // 物品的价值和重量  
    int values[] = {2,4,2,1,10};  
    int weights[] = {2,12,1,1,4};  
    int capacity = 15;  
    int n = sizeof(values) / sizeof(values[0]);  

    knapsack(weights, values, n, capacity);  

    return 0;  
}
