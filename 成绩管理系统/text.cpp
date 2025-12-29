#define _CRT_SECURE_NO_WARNINGS
#include <cstdio>
#include <cstdlib> 
#include <cstring>
#define max 300
typedef struct
{
	char no[15];//学号 
	char name[20];//姓名 
	int cour[6];//各科成绩 
	int sum;//总分 
	int Class;//班级 
	int school_rank;//校排名 
	int class_rank; //班级排名 
}stdata;//单个学生类型定义 

typedef struct 
{
	stdata n[max];
	int len;
	int Sum[7];
	double average[7];
}stlist;//表类型定义 

void Initlist(stlist *&L)//初始化 
{
	L=new stlist; 
	L->len =0;
}

void stsum(stlist *&L)//求总分 
{	
	for(int i=0;i<L->len;i++)
	{
		L->n[i].sum =0;
		for(int j=0;j<6;j++)
			L->n[i].sum+=L->n[i].cour[j];
	}
}

void average_school(stlist *&L)
{
	for(int i=0;i<7;i++)
	{
		L->Sum[i]=0;
		L->average[i]=0;
		for(int j=0;j<L->len;j++)
		{
			if(i==0)
				L->Sum[i]+=L->n[j].sum;
			else 
				L->Sum[i]+=L->n[j].cour[i-1];
		}
	}
	for(int i=0;i<7;i++)
	{
		L->average[i]=L->Sum[i]/L->len; 
		printf("%.2lf\n",L->average[i]);
	}		
}

void average_class(stlist *&L) 
{
	
	
}
void sortlist(stlist *&L)//根据总分降序排序 
{
	for(int i=0;i<L->len-1;i++)
		for(int j=0;j<L->len-1-i;j++)//采用冒泡排序 
		{
			if(L->n[j].sum < L->n[j+1].sum )
			{
				stdata temp=L->n[j];
				L->n[j]=L->n[j+1];
				L->n[j+1]=temp;
			}
		}
}

void rank_school(stlist *&L)
{
	for(int i=0;i<L->len ;i++)
	{
		if(i==0) 
			L->n[i].school_rank =1;
		if(L->n[i].sum ==L->n[i+1].sum)
		{
			L->n[i+1].school_rank=L->n[i].school_rank ;
		}
		else L->n[i+1].school_rank =i+2;
	}
}

void rank_class(stlist *&L)
{
	char c[10]="012345678";//班级代码数组 
	int k[10]={0}; //班级人数 
	int r[10]={0}; //班级内排名 
	int temp[10]={0}; //上一次进行排名的分数 
	for(int i=0;i<L->len;i++)//所有数据进行循环 
	{
		for(int j=0;j<=8;j++)//班级内进行循环 
		{
			if(L->n[i].no[10]==c[j])//判断班级 
			{
				L->n[i].Class=j+1;//记录所在的班级 
				k[j]++;
				if(L->n[i].sum==temp[j])//判断总分是否和上次排名的分数相同 
					L->n[i].class_rank=r[j];
				else 
				{
					L->n[i].class_rank=k[j];
					temp[j]=L->n[i].sum;//更新上一次进行排名的分数 
					r[j]=L->n[i].class_rank; 
				}	
			}
		}
	}
}

void create(stlist *&L,char *na) //创建表 
{
	FILE *in;
	int i=0;
	if((in=fopen(na,"r"))==NULL)
	{
		printf("打开名为%s的文件失败",na); 
		exit(0);
	}
	while(!feof(in))
	{
		fscanf(in,"%s\t%s",L->n[i].no,L->n[i].name);
		for(int j=0;j<6;j++)
		{
			fscanf(in,"%d\t",&L->n[i].cour[j]);
		}
		i++;	
	}
	L->len =i;
	fclose(in);
}

int namelenght(char *n)//求名字长度,实际是strlen函数 
{
	int i=0;
	while(n[i]!='\0') 
	   	i++;
	return i;
}

void displist(stlist *L,char *na)//输出到文件 
{
	FILE *out;
	if((out=fopen(na,"w"))==NULL)
	{
		printf("打开名为%s的文件失败",na); 
		exit(0);
	}
	fprintf(out,"学号\t\t\t\t\t姓名\t\t\t\t班级\t\t高数\t\t英语\t\t数据结构\t线性代数\t体育\t\t物理\t\t总分\t\t校排名\t\t班排名\n");
	for(int i=0;i<L->len ;i++)
	{
		if(namelenght(L->n[i].name)<=4)
			fprintf(out,"%s\t\t%s\t\t\t\t%d\t\t",L->n[i].no ,L->n[i].name,L->n[i].Class);
		else if( namelenght(L->n[i].name)<=8)
			fprintf(out,"%s\t\t%s\t\t\t%d\t\t",L->n[i].no ,L->n[i].name,L->n[i].Class);
		else if( namelenght(L->n[i].name)<=16)	
			fprintf(out,"%s\t\t%s\t\t%d\t\t",L->n[i].no ,L->n[i].name,L->n[i].Class);
		else fprintf(out,"%s\t\t%s\t%d\t\t",L->n[i].no ,L->n[i].name,L->n[i].Class);
			
		for(int j=0;j<6;j++)
		{	
			fprintf(out,"%d\t\t",L->n[i].cour[j]); 	
		}
		fprintf(out,"%d\t\t%d\t\t%d\t",L->n[i].sum,L->n[i].school_rank,L->n[i].class_rank);
		fprintf(out,"\n");
	}
	fclose(out);
}

typedef struct 
{
	int student_number[max];//记录学生在年级排名的位置 
	int num;//记录学生人数 
}class_student;

class_student N[4]={0}; //保存4个班学生在年级排序后在表的位置和班级的人数 

void sort_class(stlist *&Q,stlist *L)//分班加降序导出 
//按照班级识别码分班，在进行年级排序，班级排序的基础上进行分班
{
	char c[10]="012345678";
	for(int i=0;i < L->len ;i++)
	{
	 	for(int j=0;j<=8;j++)//班级内进行循环 
		{
			if(L->n[i].no[10]==c[j])//判断班级 
			{
				N[j].student_number[N[j].num]=i;//将学生在表中的编号记录下来 
				N[j].num++;//班级人数加一 
			}
		}	
	} 
	for(int i=0;i<=8;i++)
	{
		for(int j=0;j<N[i].num;j++)
		{
			int count=N[i].student_number[j];//count保存着学生在表中的位置 
			Q->n[Q->len]=L->n[count];
			Q->len++;
		}
	}
}

typedef struct
{
	int find_st[max];//记录学生位置 
	int count;
	bool Flag;
}data;
data find(stlist *L,int flag,char *sth)
//输入0是根据学号查找//输入1是根据姓名查找 
{
	char *sth1;
	data a;
	a.Flag=0;
	a.count=0;
	for(int i=0;i<L->len;i++)
	{
		if(flag==0) 
		{
			if(strcmp(L->n[i].no,sth)==0)
			{
				a.find_st[a.count]=i;
				a.count++;
				a.Flag=1;
				break;
			}
		}
		else if(flag==1)
		{
			if(strcmp(L->n[i].name,sth)==0)
			{
				a.find_st[a.count]=i;
				a.count++;
				a.Flag=1;
				break;
			}
		}
						
	}
	
	return a;
}

void change(stlist *&L,int flag,char *sth,int j,int grade)//修改数据 
{
	data a;
	a=find(L,flag,sth);
	if(a.Flag)
	{
		int i=a.find_st[a.count-1];
		L->n[i].cour[j]=grade;
	}
}

void delelist(stlist *&L,int flag ,char *sth)//删除数据 
{
	data a;
	a=find(L,flag,sth);
	if(a.Flag)
	{
		int i=a.find_st[a.count-1];
		printf("删除%s\n",L->n[i].name) ;
		for(;i<L->len;i++)
		{
			L->n[i]=L->n[i+1];
		}
		L->len--;
	}
}

void find_stu(stlist *L,stlist *&Q,char *sth,int flag)
//根据学号或者姓名查找输出到一个文件里 
{
	char sth1[15];
	int st_num[max];//记录学生位置 
	int count=0,length_no=strlen(L->n[0].no),length_sth=strlen(sth);
	for(int i=0;i < L->len;i++)
	{
		for(int j=0;j<=length_no-length_sth;j++)
		{
			for(int k=0;k<length_sth;k++,j++)
			{
				if(flag==0)
					sth1[k]=L->n[i].no[j];
				else if(flag==1)
					sth1[k]=L->n[i].name[j];	
			}
			j=j-length_sth;//回复 
			if(strcmp(sth,sth1)==0)//相等，说明找到目标 
			{
				st_num[count]=i;//记录学生位置 
				count++;//记录多少条结果 
				break;//退出当前循环 
			}
		}	
	}
	for(int i=0;i<count;i++)
	{
		Q->n[Q->len]=L->n[st_num[i]];
		Q->len++; 
	} 
}

void Insertdata(char *na,stdata a)//插入一个学生的数据插入到输出文件中
{
	FILE* in;
	if ((in = fopen(na, "a")) == NULL)
	{
		printf("打开名为%s的文件失败", na);
		exit(0);
	}
	if(namelenght(a.name)<=4)
		fprintf(in, "%s\t%s\t\t", a.no, a.name);
	else fprintf(in, "%s\t%s\t", a.no, a.name);

	for(int j=0;j<6;j++)
	{
		fprintf(in,"%d\t",a.cour[j]);
	}
	fprintf(in,"\n");
	fclose(in);
}

int main()
{
	stlist *L;
	Initlist(L);
	
	char f1[30];
	printf("输入文件名\n");
	scanf("%s",f1);
	/**/
	stdata a;
	printf("输出需要插入学生的学号姓名成绩，用空格隔开\n");
	scanf("%s %s", a.no, a.name);
	for(int i=0;i<6;i++)
		scanf("%d", &a.cour[i]);	
	Insertdata(f1,a);//插入函数
	create(L,f1);
	
	/*int f=1;
	while(f)
	{	
		int flag; 
		printf("输入需要修改的学生，按下0输入学号，按下1输入姓名\n");
		char sth[20];
		scanf("%d%s",&flag,sth);
		int i,grade;
		printf("输入需要修改的科目：0,高数 1,英语 2,数据结构 3,线性代数 4,体育 5,物理\n");
		scanf("%d",&i);
		printf("输入修改的数据\n");
		scanf("%d",&grade);
		printf("按下0结束\n");
		scanf("%d",&f);
		change(L,sth,i,grade);
	}*/
	
	stsum(L);
	sortlist(L);
	rank_school(L);
	rank_class(L);
	//average_school(L);
	/*printf("输入需要删除的数据\n");
	char sth[20];
	scanf("%s",sth);
	delelist(L,sth);*/	
		
	char f2[30];
	printf("输入文件名\n");
	scanf("%s",f2);
	displist(L,f2);

	/*stlist *q;
	Initlist(q);
	sort_class(q,L);//分班升序输出 
	displist(q,f2);*/
	
	/*stlist *p;
	Initlist(p);
	printf("选择查询模式：(0)学号查询，(1)名字查询\n");
	int flag;
	scanf("%d",&flag); 
	if(flag==0)
		printf("输入查询的学号\n"); 
	else	
		printf("输入查询的名字\n"); 
	char sth[15];
	scanf("%s",sth);
	find_stu(L, p,sth,flag);*/

//	displist(p,f2);
	
	return 0;
}
