#define  _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <stdlib.h>
using namespace std;

#define max 300
#define lengthsn 20 
#define lengthname 20
#define lengthcn 10
#define lengthsc 10
#define lengthgrade 6

typedef struct 
{
	int grade[lengthgrade];//存放成绩 
	char stunum[lengthsn];//存放学号 
	char name[lengthname];//存放姓名 
	char classname[lengthcn];//存放班级 
	char school[lengthsc];//存放学校名称 
	int rank;//存放排名
}Datatype; //单个学生的数据类型 

//增，删，查，改，
//平均分，总分，最高分，最低分，班级（学校）排名，
// 不及格人数，缺考人数，排序（按学号，按成绩）， 

int  createlist(Datatype n[])//从文件中读取数据，建立表
{
	char ch;
	int i=0,j=0;
	FILE* in, * out;
	in = NULL;
	if ((in = fopen("source1.txt", "r")) == NULL)//打开文件
	{
		cout<<"无法打开名为“source1”的文件"<<endl;
		exit(0);
	}
	while (!feof(in))
	{
		j = 0;
		while (j < lengthsn )//录入学号		
		{
			ch=fgetc(in);
			if (ch >= '0' && ch <= '9')
			{
				n[i].stunum[j] = ch;
				j++;
			}
			else break;
		}

		j = 0;
		while (ch == ' ' || ch == '\t')//去除数据中的用来间隔的空格
			ch = fgetc(in);

		while (j < lengthname)
		{
			if (ch == '\t')
				break;
			n[i].name[j] = ch;
			ch = fgetc(in);
			j++;
		}

		j = 0;
		while (ch == ' '||ch=='\t')//去除数据中的用来间隔的空格
			ch = fgetc(in);
		while (j < lengthgrade)
		{
			int queue[5];
			int f = -1,r = -1;
			n[i].grade[j] = 0;
			while (ch >= '0' && ch <= '9')
			{
				queue[++r]=ch-'0';
				ch = fgetc(in);
			}
			while (f!=r)
			{
				n[i].grade[j] = queue[++f]+ n[i].grade[j] * 10;
			}
			j++;
			while (ch == ' ' || ch == '\t')//去除数据中的用来间隔的空格
				ch = fgetc(in);
		}
		i++;
	}
	fclose(in);
	return i;//
}

int main()
{
	Datatype n[max] = { 0 };//初始化，一定要！！！
	int length=0;
	length=createlist(n);
	for (int i = 0; i < length; i++)
	{ 
		for(int j=0;j<lengthsn;j++)
			cout << n[i].stunum[j];
		cout <<'\t' << n[i].name << '\t';
		for (int j = 0; j < lengthgrade; j++)
			cout  << n[i].grade[j]<<"\t" ;
		cout << endl;
	}
	return 0;
} 
