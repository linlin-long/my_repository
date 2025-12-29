#include <bits/stdc++.h>
using namespace std;

struct ListNode
{
	int val;
	ListNode *next;
	ListNode (int x): val(x),next(nullptr) {}
};

//输出表 
void printList(ListNode *head)
{
	ListNode *cur =head;
	while(cur !=nullptr)
	{
		cout<<cur->val;
		cur = cur->next;
	}
}

//头插法建表 
void inserAtHead(ListNode *&head,int val)
{
	ListNode *newNode = new ListNode(val);
	newNode->next = head;
	head = newNode;
}

//尾插法建表 
void inserAtTail(ListNode *&head ,int val)
{
	ListNode *newNode = new ListNode(val);
	if(head==nullptr)
	{
		head=newNode;
		return ;
	}
	ListNode *cur=head;
	while(cur->next!=nullptr)
	{
		cur=cur->next;
		
	}
	cur->next = newNode;
}

//删除节点
void deleteNode(ListNode *&head,int val)
{
	if(head ==nullptr) return ;
	if(head->val ==val)
	{
		ListNode *temp =head;
		head=head->next;
		delete temp;
		return ;
	}
	ListNode *cur=head;
	while(cur->next !=nullptr&&cur->val!=val)
	{
		ListNode*temp = cur->next;
		
	}
	if(cur->next !=nullptr)
	{
		ListNode *temp = cur->next;
		cur->next = cur->next->next;
		delete temp;
		
	}
} 
//查找节点 
bool findNode(ListNode *head,int val)
{
	if(head==nullptr)	return false;
	ListNode *cur=head;
	while(cur->next!=nullptr&&cur->val!=val)
	{
		cur=cur->next; 
	}
	
	if(cur->val==val) return true;
	else return false;
}

int main()
{
	ListNode *head = new ListNode(1);
	head->next =  new ListNode(2);
	head->next->next = new ListNode(3);
	 
} 
