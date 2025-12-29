#include <stdio.h> 
#include <stdlib.h>
struct list 
{
    int data;
    struct list *next;
};

int main() {
    // 初始化链表头部和指针
    struct list *head, *p;
    
    // 初始化计数器
    int n = 0;
    int num = 0;
    int d;    
    // 设置头部为NULL
    head = NULL;
    
    // 分配内存给第一个节点
    p = (struct list *)malloc(sizeof(struct list));
    //记录指针头部为 head 
    head = p;

    // 从用户那里获取数字的数量
    printf("请输入n个数:\n");
    scanf("%d", &n);
	printf("请输入需要删除的第几位数:\n");
	scanf("%d",&d);
    // 循环读取数字并添加到链表中
    for (int i = 0; i < n; i++) 
	{
        scanf("%d", &num);
        //"->" 表示引用结构变量
        p->data = num;
        p->next = (struct list *)malloc(sizeof(struct list));
        if (i == n - 1)
		{
            p->next = NULL;
        } 
		else 
		{
			if(i!=d-1)
            p = p->next;
        }
    }
    
    // 打印链表中的数据
    p = head;
    while (p != NULL) 
	{
        printf("%d %p\n", p->data,p->data);
        p = p->next;
    }
    
    return 0;
}
