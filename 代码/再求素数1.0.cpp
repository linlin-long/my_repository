#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    bool isprime[n+10];
    for(int i = 2; i <= n; i ++)
    {
        isprime[i] = 1;
    }
    for(int i = 2; i <= n; i++)
    {
        if(isprime[i])
        {
            for(int j = 2*i; j <= n; j+=i)
            {
                isprime[j]=0;
            }
        }
    }
    for(int i=2;i<=n;i++)
    {
        if(isprime[i])
        {
            cout << i << endl;
        }
    }
    return 0;
}
