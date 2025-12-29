#include<iostream>
#include <math.h>
using namespace std;
int s[100];//占用位数 
int l[100];//子段长度 
int b[100];//子段最小占用 
int c[100];
int header=11;
int traceback=0;
int max(int i,int j,int b[])//区间内最大像素灰度 
{
	b[0]=0;
	for(int k=i;k<=j;k++)
	{
		if(b[0]<b[k])
			b[0]=b[k];
	}
	return b[0];
}
int m(int i)//像素灰度 
{
	int r=0;
	while(i/2!=0)
	{	
		i=i/2;
		r++;
	}
	return ++r;
}

void Compress(int p[],int len)
{
    int header=11,bmax;
    s[0]=0;
    b[0]=0;
    for(int i=1;i<=len;i++)
    {
    	int j=1;
        b[i]=m(p[i-1]);
        bmax=b[i];
        s[i]=s[i-1]+bmax*j;
        l[i]=1;//默认子段长度 
        for( j=2;j<=min(i,256);j++)
        {
				bmax=max(i-j+1,i,b);
				
            	if(s[i]>s[i-j]+bmax*j)//比对每一个子段长度的占用值 
            	{
              	  	s[i]=s[i-j]+bmax*j;
					l[i]=j;//更新子段长度 
            	}
			
            
        }s[i]=s[i]+header;//加上段头占用 
    }
    
}

void Traceback(int len,int l[])
{
	while(len!=0)
	{
		traceback++;//逆向存储子段分割位置 
		c[traceback]=l[len];//最后一段的长度 
		len=len-l[len];//减去最后一段长度的剩余长度 
	}
	
}
int main()
{
	//int p[]={1,1,0,1,233,28,58,60} ;
    int p[]={10,12,15,255,1,2};//灰度值 
    int len=sizeof(p)/sizeof(p[0]);
    Compress(p,len);
    cout<<"最优备忘录：" ;
    for(int i=1;i<=len;i++)
        cout<<"s["<<i<<"]="<<s[i]<<" ";
        cout<<endl;
        cout<<"最小位数是最后一段的个数：";
	for(int i=1;i<=len;i++)
		cout<<"l["<<i<<"]="<<l[i]<<" ";
		cout<<endl;
	Traceback(len,l);
	cout<<"最优分段是:<";
	int time=0;
	for(int i=0;i<len;i++)
	{
		time++;
		cout<<p[i];
		if(time==c[traceback])
		{
			traceback--;
			if(c[traceback]!=0)
				cout<<"><";
			else cout<<">";	
			time=0;
		}
		else
		{
			cout<<","; 
		}
		
	}
	cout<<" 总存储位数为："<<s[len]<<endl;	
    return 0;
 }

