#include <stdio.h>
int main()
{
int a;
int b;

printf("请输入初始时间");
scanf("%d",&a);
printf("%d",a/100*60+a%100);
//此处输出分钟数 

printf("请输入结束时间");
scanf("%d",&b);
printf("%d\n",b/100*60+b%100); 
//此处输出分钟间隔 
 
printf("%d\n",b/100*60+b%100-(a/100*60+a%100));
//此处输出相差分钟数间隔 

int c=b/100*60+b%100-(a/100*60+a%100);
printf("%d %d\n",c/60,c%60);
//此处输出X小时X分钟格式 的相差时间间隔 
return 0;
}
