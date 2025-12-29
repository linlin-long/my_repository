#include <iostream>
#include <malloc.h>

#define MaxSize 50
#define ok 1
#define error 0
using namespace std;
typedef int ElemType;

typedef struct 
{
    ElemType data[MaxSize];
    int length;
} SqList;
//创建并且初始化一个顺序表
void CreateList(SqList *&L, ElemType a[],int n) 
{
    L=new SqList; 
	//L = (SqList *)malloc(sizeof(SqList));//分配内存 
    for (int i = 0; i < n; i++)
        L->data[i] = a[i];
    L->length = n;
}
// 销毁 
bool Detroylist(SqList *&L)
{
	delete L;
}
void Displist (SqList *L)
{
	for(int i=0;i<L->length;i++)
	{
		cout<<L->data[i]<<" ";
		
	}
	cout<<endl;
 } 
//清空一个顺序表 
bool Destroylist(SqList *&L) 
{
	if (!L->data)
		return error;
	else 
	{
		delete L;	//free(L);
		return ok;
	}
}
//插入数据 
bool ListInsert(SqList *&L,int position,ElemType e)//位置和数据 
{
	if(position > L->length+1||position < 1)
		return error;
    for(int i=L->length-1;i>=position-1;i--)
	{
		L->data[i+1]=L->data[i];
	} 
	L->data[position-1]=e;
	L->length++;
	for(int i=0;i < L->length;i++)
	{
		cout<<("%d ",L->data[i]);
	}
	cout<<("\n");
	return ok;
}
//查找数据
int findInsert(SqList *&L,ElemType e)
{
	for(int i=0;i < L->length;i++)
	{
		if(e==L->data[i])
		{
			//返回位置值 
			cout<<i+1<<endl;
			return i+1;
		}		
	}
	return error;
}
//更改数据
bool ChangeInsert(SqList *&L ,ElemType E ,ElemType e)
{
	int position;
	position=findInsert(L,E);
	if(position)
	{
		L->data[position-1]=e;
		return ok;
	}
	return error;
}
//删除数据 
bool deleInsert(SqList *&L ,ElemType e)
{
	int count=0;
	count=findInsert(L,e);            
	if(count)
	{
		for(int i=count-1;i < L->length-1;i++)
		{
			L->data[i] = L->data[i+1];
		}
		L->length--;
		return ok;
	}
	return error;
}
int main()
{
    int i, n, p, d,num1,num2,mode;
    cout<<"输入数据长度"<<endl;
    cin>>n;
    ElemType a[51];
    cout<<"输入数据"<<endl;
    for(i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    // 输入 p 与 d 的数据    
    SqList *L;
    //建立名称为L的顺序表 
    CreateList(L, a, n);
    cout<<"选择模式"<<endl<<"0->查找数据  1->插入数据 2-> 删除数据  3->更改数据  EOF->退出"<<endl;
    while(scanf("%d",&mode)!=-1)
    {    
	    switch(mode)
	    {
	    	case 0 :{
				cout<<"输入需要查找的数据"<<endl;
	    		cin>>num1;
				findInsert(L,num1);Displist (L);
				break;
			}
			case 1 :{
				cout<<"输入需要插入的位置和数据"<<endl;
	    		cin>>p>>d;
				ListInsert(L,p,d);Displist (L);
				break;
			}
			case 2 :{
				cout<<"输入需要删除的数据"<<endl;
				cin>>num1;
				deleInsert(L,num1);Displist (L);
				break;
			}
			case 3 :{
				cout<<"输入需要更改的原数据和目标数据"<<endl;
	    		cin>>num1>>num2;
				ChangeInsert(L,num1,num2);Displist (L);
				break;
			}
			default:{
				cout<<"选择错误"<<endl; Displist (L);
				break;
			}
		}   
		
	}
    Displist (L); 
    return 0;
}
