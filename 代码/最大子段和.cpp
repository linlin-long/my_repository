#include <iostream>
using namespace std;
int max(int &sum,int num){
	sum+=num;
	if(sum<0)  sum=0; 
	return sum;
}

int maxsubsum(int a[],int &sum,int left,int right){
	if(left==right){
		return max(sum,a[left]);
	}
	int center=(left+right)/2;
	int leftsum=maxsubsum(a,sum,left,center);
	int rightsum=maxsubsum(a,sum,center+1,right);
	int s1,s2,thissum;
	s1=a[center];//处理需要越过中间值的情况 
	s2=a[center+1];
	thissum=s1+s2;
	if(thissum<leftsum){
		thissum=leftsum;
	}
	if(thissum<rightsum){
		thissum=rightsum;
	}

}
int main(){
	int a[]={-5,9,-7,5};
	int sum=0,n;
	n=sizeof(a)/sizeof(a[0]);
	cout<<maxsubsum(a,sum,0,n-1)<<endl;
}
