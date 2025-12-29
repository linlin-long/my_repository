#include <stdio.h>
#include <string.h>//字符串处理函数 
#include <stdlib.h> 
int main ()
{
	char a[10],b[10],c[20];//必须定义个数
	/*char *a=NULL;//NULL->0 
	a=(char*)malloc(n*sizeof(char))动态分配一个长度为n的字符串数组 
	*/ 
	gets_s(a);
	//输入字符串函数 ,保证输入长度符合定义。
	//值得注意的是:gets和puts,均只能输入一个字符串，gets(a,b)是非法的。 
	//scanf函数也可以使用%s，如scanf("%s",&a)注意是a(数组名)而不是a[0](具体变量); 
	puts(a);//输出字符串函数 。
	//printf函数也可以做到字符串的输出，如printf("%s",a); 
	strcpy(b,a);//字符串复制函数，保证长度符合条件。注意后面的才是被复制的 
	puts(b); 
	printf("%d\n",strlen(b));//strlen测量字符串长度，不包括\0. 
	puts(strcat(a,b));
	//strcat,连接函数，用于链接两个字符串数组，必须确保第一个数组长度>=两个字符串实际长度之和 
	//printf("%d\n",strlen(b)); 
	/*strcmp字符串比较大小，在英语字典后面的为大，小写比大写大。
	strlwr大写转换小写。
	strupr小写转换大写
	*/ 
	return 0;
} 
