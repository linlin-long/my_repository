#include <iostream>
#define MaxSize 50
#define ok 1
#define error 0
using namespace std;
typedef char Elem; 
typedef struct List //变量类型 
{   
	Elem data;
    List *next_insert;//记录下一个元素的位置 
}ListNode;//变量类型


//初始化 
void Init(ListNode *&L)
{
	L=new ListNode;
	L->next_insert=NULL;
}

//用头插法创建 
void CreativeH(ListNode *&L,Elem a[],int n)
{
	ListNode *s;
	Init(L);
	for(int i=0;i<n;i++)
	{
		s=new ListNode;
		s->data=a[i];		
		s->next_insert=L->next_insert;
		L->next_insert=s;		
	}
}

//用尾插法插法创建 
void CreativeR(ListNode *&L,Elem a[],int n) //尾插法 
{
	ListNode *s,*r;//结点	 
	L=new ListNode;	//头节点 
	r=L;	
	for(int i=0;i<n;i++)
	{
		s=new ListNode;
		s->data=a[i];		
		r->next_insert=s;//将r的next域指向s的地址。 
		r=s;   //将r更新为s，下一次循环将使用本次s的next域 
	}
	r->next_insert=NULL;
}
//销毁 
void Destroy(ListNode *&L)
{
	ListNode *p=L->next_insert,*q=L;
	while(p!=NULL)
	{
		delete q;
		q=p;
		p=q->next_insert;	
	} 
	delete q;
}
//输出 
void put(ListNode *L)
{
	ListNode *s=L->next_insert;
	while(s!=NULL)
	{
		cout<<s->data<<" ";
		s=s->next_insert;
	}
	cout<<endl;
}
//判断空表 
bool Listemoty(ListNode *L)
{
	return L->next_insert==NULL;
}
//判断长度 
int length(ListNode *L)
{
	int len=0;
	ListNode *p=L;
	while(p->next_insert!=NULL)
	{
		len++;
		p=p->next_insert;
	}
	return len;
}
//按位置查找 
bool Find(ListNode *L,int i,Elem &sth)
{
	if(i<1||i>length(L))
		return 0;
	i--;	
	int n=0;
	ListNode *p=L->next_insert;
	while(i!=n)
	{
		n++;
		p=p->next_insert;
	}
	sth=p->data;
	return 1; 
		
}
//按元素查找 
int LocateElem(ListNode *L,Elem &n)
{
	int i=0;
	ListNode *p=L->next_insert;
	while(p->next_insert!=NULL&&p->data!=n)
	{
		i++;
		p=p->next_insert;
	}
	if(p->data==n)return i+1;
	else return 0;
}
//插入 
bool ListInsert(ListNode *&L,Elem n,int i)//插入元素与逻辑位置
{
	if(i<=0||i>length(L)+1)
		return 0;
	ListNode *s,*p=L;//让*p指向头结点更好实现插入第一个元素前的运算 
	int time=0;//记录遍历的次数
	i--;
	while (p->next_insert!=NULL&&time!=i)
	{
		time++;
		p=p->next_insert;
	}
	if(p==NULL)
	{
		return 0;
	} 
	else
	{
		s=new ListNode;
		s->data=n;
		s->next_insert=p->next_insert;
		p->next_insert=s;
		return 1; 
	}
}
//删除 
bool deleteElem(ListNode *&L,Elem &n,int i)//输入位置i实现删除位置i上的元素，并且通过n返回 
{
	if(i<=0||i>length(L)+1)
		return 0;
	ListNode *s,*p=L;
	int time=0;//记录遍历的次数
	i--;//转换成物理位置 
	while (p->next_insert!=NULL&&time<=i-1)
	{
		time++;
		p=p->next_insert;
	}
	if(p==NULL)
	{
		return 0;
	} 
	else
	{
		s=p->next_insert;//此时p结点是i-1位置的结点，s是需要删除的结点i.
		if(s==NULL)
			return 0;
		else 
		{
			n=s->data;//记录删除的数据 
			p->next_insert=s->next_insert;//将p结点的next域指向i+1位置的结点数据。
			delete s; 
			return 1; 
		}	
		
	}
}
 	
int main ()
{
	Elem a[]={'a','b','c','d','e'};
	int len=5;
	ListNode *L;
	
	CreativeR(L,a,len);
	cout<<"1.目前的链表是:"<<endl;
	put(L);
	
	cout<<"\n2.链表的长度是："<<endl; 
	cout<<length(L)<<endl;
	
	cout<<"\n3.是否是空表"<<endl;
	if(!Listemoty(L))
		cout<<"不是空表"<<endl;
	else cout<<"是空表"<<endl;
	
	cout<<"\n4.输入需要查询的位置"<<endl;
	Elem sth;
	int i=0;
	cin>>i;
	if(Find(L,i,sth))
		cout<<"位置 "<<i<<" 的元素是:"<<sth<<endl;
	else cout<<"输入位置 "<<i<<" 越界"<<endl;	
	 
	cout<<"\n5.输入需要查询的元素"<<endl; 
	Elem n;
	cin>>n;
	int loc=LocateElem(L,n);
	if(loc)
	{
		cout<<"它的位置是："<<loc<<endl;
	}
	else cout<<"在该链表中没有找到该元素。"<<endl;
	
	cout<<"\n6.请输入您想插入的元素"<<endl;
	cin>>n;loc=0;
	cout<<"请输入您想插入的位置"<<endl;	
	cin>>loc;
	bool flag;
	flag=ListInsert(L,n,loc);
	if(flag==0)
		cout<<"插入操作失败,输入的位置 "<<loc<<"非法"<<endl;
	else cout<<"插入操作成功"<<endl;
	cout <<"现在的链表数据是："<<endl; 
	put(L);
	cout<<"链表的长度是："<<endl; 
	cout<<length(L)<<endl;
	
	cout<<"\n7.请输入您想删除的位置"<<endl;
	loc=0;n=0;
	cin>>loc;
	flag=deleteElem(L,n,loc);
	if(flag==0)
		cout<<"删除操作失败,输入的位置 "<<loc<<"非法"<<endl;
	else cout<<"删除操作成功"<<endl;
	cout <<"\n8.现在的链表数据是："<<endl; 
	put(L);
	
	//Destroy(L); 
	return 0;
}
