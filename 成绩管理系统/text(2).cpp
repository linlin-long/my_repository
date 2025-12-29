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
	int rank_change;//记录排名变化 
}stdata;//单个学生类型定义 

typedef struct 
{
	double class_sum[7];//记录班级总分，和班级各科总分 
	int class_len;//班级人数 
	double class_average[7];//班级总分平均分及各科平均分 
	int mingrade[7];//班级总分及各科最低分 
	int maxgrade[7];//班级总分及各科最高分 
	int whomin[7];//记录总分及各科最低分所在表的位置 
	int whomax[7];//记录总分及各科最高分所在表的位置 
}Class_data;//班级类型 

typedef struct 
{
	stdata n[max];
	int len;//表长 
	int Sum[7];
	double average[7];
	Class_data a[4];
	int Mingrade[7];
	int Maxgrade[7]; 
	int Whomin[7];
	int Whomax[7];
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

void guake(stlist *&L1,stlist *L,int setpass=60)//设置挂科门槛，低于门槛的视为挂科，默认为60 
{
	for(int i=0;i < L->len;i++)
	{
		for(int j=0;j<6;j++)
		{
			if(L->n[i].cour[j] < setpass)//若有一科分数小于设置的门槛 
			{
				L1->n[L1->len++]=L->n[i];
				break;
			}
		}
	}
} 

void excellent(stlist *&L1,stlist *L,int setpass=90)//设置挂科门槛，低于门槛的视为挂科，默认为60 
{
	for(int i=0;i<L->len;i++)
	{
		for(int j=0;j<6;j++)
		{
			if(L->n[i].cour[j] > 90)//若有一科分数大于设置的门槛 
			{
				L1->n[L->len++]=L->n[i];
			}
		}
	}
} 

void min_grade_class(stlist *&L)//求班级最低分 
{
	char c[5]="0123";
	for(int i=0;i<4;i++)//初始化 
	{
		for(int j=0;j<7;j++)
		{
			L->a[i].mingrade[j]=1000;//相当于无穷大 
			L->a[i].whomin[j]=0; //初始化位置为0 
		}
			
	}
	for(int i=0;i < L->len;i++)//遍历表 
	{
		for(int j=0;j<4;j++)//遍历班级指针 
		{
			if(L->n[i].no[10]==c[j])//判断班级 
			{
				for(int k=0;k<7;k++)//从总分到各科进行比较替换 
				{
					if(k==0)//总分 
					{
						if(L->a[j].mingrade[k] > L->n[i].sum)
						{
							L->a[j].mingrade[k]=L->n[i].sum;
							L->a[j].whomin[k]=i;
						}
					}	
					else//各科 
					{
						if(L->a[j].mingrade[k] > L->n[i].cour[k-1])
						{
							L->a[j].mingrade[k]=L->n[i].cour[k-1];
							L->a[j].whomin[k]=i;
						}
						
					}	
				}
				
			}
		}
	}
	
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<7;j++)
			printf("%s\t%s\t%d\n",L->n[L->a[i].whomin[j]].no,L->n[L->a[i].whomin[j]].name,L->a[i].mingrade[j]);	
		printf("\n\n");
	} 
}

void max_grade_class(stlist *&L)//求最大，与求最小相同， 
{
	char c[5]="0123";
	for(int i=0;i<4;i++)//初始化 
	{
		for(int j=0;j<7;j++)
		{
			L->a[i].maxgrade[j]=0;
			L->a[i].whomax[j]=0;
		}
			
	}
	for(int i=0;i<L->len;i++)//遍历表 
	{
		for(int j=0;j<4;j++)//遍历班 
		{
			if(L->n[i].no[10]==c[j])
			{
				for(int k=0;k<7;k++)//遍历总分，各科 
				{
					if(k==0)
					{
						if(L->a[j].maxgrade[k] < L->n[i].sum)//最大总分更新 
						{
							L->a[j].maxgrade[k]=L->n[i].sum;
							L->a[j].whomax[k]=i;//记录位置 
						}
					}
						
					else
					{
						if(L->a[j].maxgrade[k] < L->n[i].cour[k-1])//最大各科分数 
						{
							L->a[j].maxgrade[k]=L->n[i].cour[k-1];
							L->a[j].whomax[k]=i;
						}
						
					}	
				}
				
			}
		}
	}
	for(int i=0;i<4;i++)//输出到屏幕 
	{
		for(int j=0;j<7;j++)
			printf("%s\t%s\t%d\n",L->n[L->a[i].whomax[j]].no,L->n[L->a[i].whomax[j]].name,L->a[i].maxgrade[j]);	
		printf("\n\n");
	} 
}

void max_grade_school(stlist *&L)//求最大，与求最小相同， 
{
	for(int i=0;i<7;i++) 
	{
		L->Maxgrade[i]=0;
		L->Whomax[i]=0; 
	}
	for(int i=0;i<L->len;i++)//遍历表 
	{
		for(int k=0;k<7;k++)//遍历总分，各科 
		{
			if(k==0)
			{
				if(L->Maxgrade[k] < L->n[i].sum)//最大总分更新 
				{
					L->Maxgrade[k]=L->n[i].sum;
					L->Whomax[k]=i;//记录位置 
				}
			}						
			else
			{
				if(L->Maxgrade[k] < L->n[i].cour[k-1])//最大各科分数 
				{
					L->Maxgrade[k]=L->n[i].cour[k-1];
					L->Whomax[k]=i;
				}				
			}	
		}
				
	}
	char C[8][9]={"总分","高数","英语","数据结构","线性代数","体育","物理"}	;
	printf("班级\t\t"); 
	for(int j=0;j<7;j++)
		printf("%d %s\t%d\t",L->n[L->Whomax[j]].Class,L->n[L->Whomax[j]].name,L->Maxgrade[j]);	
	printf("\n\n");
}

void min_grade_school(stlist *&L)//求最大，与求最小相同， 
{
	for(int i=0;i<7;i++) 
		L->Mingrade[i]=1000;
	for(int i=0;i<4;i++)
	{
		for(int j=0;j<7;j++)
		{
			if(L->Mingrade[j] > L->a[i].mingrade[j])
			{
				L->Mingrade[j] = L->a[i].mingrade[j];
				L->Whomin[j]=L->a[i].whomin[j];
			}
		}	
	}
	printf("学校\t\t总分\t\t高数\t\t英语\t\t数据结构\t线性代数\t体育\t\t物理\n"); 
	for(int j=0;j<7;j++)
		printf("%s\t%s\t%d",L->n[L->Whomin[j]].no,L->n[L->Whomin[j]].name,L->Mingrade[j]);	
	printf("\n\n");
}

void average_school(stlist *&L)//年级总分及各科平均分 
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
	printf("\t\t总分\t\t高数\t\t英语\t\t数据结构\t线性代数\t体育\t\t物理\n");
	printf("校平均分:\t");
	for(int i=0;i<7;i++)
	{
		L->average[i]=L->Sum[i]/L->len; 
		printf("%.2lf\t\t",L->average[i]);
	}
	printf("\n");		
}

void average_class(stlist *&L) //班级总分及各科平均分 
{
	char c[5]="0123";
	for(int i=0;i<4;i++)
	{	
		L->a[i].class_len=0;
		for(int j=0;j<7;j++)
		{	
			L->a[i].class_sum[j]=0;
		}
	}
		
	for(int i=0;i<L->len;i++)
	{
		for(int j=0;j<4;j++)
		{
			if(L->n[i].no[10]==c[j])//判断班级 
			{
				L->a[j].class_len++;
				for(int k=0;k<7;k++)
				{
					if(k==0)
						L->a[j].class_sum[k]+=L->n[i].sum;
					else L->a[j].class_sum[k]+=L->n[i].cour[k-1];	
				}
				
			}
		}
	}
	for(int i=0;i<4;i++) 
	{
		printf("%d班平均分:\t",i+1);
		for(int j=0;j<7;j++)
		{
			L->a[i].class_average[j]=L->a[i].class_sum[j]/L->a[i].class_len;
			printf("%.2lf\t\t",L->a[i].class_average[j]);
		}
		printf("\n");
			
	}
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
	char c[5]="0123";//班级代码数组 
	int k[4]={0}; //班级人数 
	int r[4]={0}; //班级内排名 
	int temp[4]={0}; //上一次进行排名的分数 
	for(int i=0;i<L->len;i++)//所有数据进行循环 
	{
		for(int j=0;j<4;j++)//班级内进行循环 
		{
			if(L->n[i].no[10]==c[j])//判断班级 
			{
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
	while(!feof(in))//文件未结束进行循环 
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
int find_class(stlist *&L)
{
	char c[5]="0123";
	for(int i=0;i<L->len;i++)
	{
		for(int j=0;j<4;j++)//班级内进行循环 
		{
			if(L->n[i].no[10]==c[j])//判断班级 
			{
				L->n[i].Class=j+1; 
			}
		}	
	}
}
int namelenght(char *n)//求名字长度,实际是strlen函数 
{
	int i=0;
	while(n[i]!='\0') 
	   	i++;
	return i;
}

void displist(stlist *L)
{
	printf("学号\t\t\t姓名\t\t\t班级\t\t高数\t\t英语\t\t数据结构\t线性代数\t\t体育\t\t物理\t\t总分\t\t校排名\n");
	for(int i=0;i<L->len ;i++)
	{
		int l=21-namelenght(L->n[i].name);
		printf("%s\t\t%s",L->n[i].no,L->n[i].name);
		for(int j=0;j<=l;j++)
			printf(" ");
		printf("\t%d\t\t",L->n[i].Class);	
		for(int j=0;j<6;j++)
		{	
			printf("%d\t\t",L->n[i].cour[j]); 	
		}
		printf("%d\t\t%d\t\t",L->n[i].sum,L->n[i].school_rank);
		printf("\n");
	}

}
void displist_file(stlist *L,char *na)//输出到文件 
{
	FILE *out;
	if((out=fopen(na,"w+"))==NULL)
	{
		printf("打开名为%s的文件失败",na); 
		exit(0);
	}
	fprintf(out,"学号\t\t\t\t\t姓名\t\t\t\t\t班级\t\t高数\t\t英语\t\t数据结构\t线性代数\t体育\t\t物理\t\t总分\t\t校排名\n");
	for(int i=0;i<L->len ;i++)
	{
		int l=31-namelenght(L->n[i].name);
		fprintf(out,"%s\t\t%s",L->n[i].no,L->n[i].name);
		for(int j=0;j<=l;j++)
			fprintf(out," ");
		fprintf(out,"\t%d\t\t",L->n[i].Class);	
		for(int j=0;j<6;j++)
		{	
			fprintf(out,"%d\t\t",L->n[i].cour[j]); 	
		}
		fprintf(out,"%d\t\t%d\t\t",L->n[i].sum,L->n[i].school_rank);
		fprintf(out,"\n");
	}
	fclose(out);
}

void displist_pr(stlist *L,char *na)//进步名单输出到文件 
{
	FILE *out;
	if((out=fopen(na,"w+"))==NULL)
	{
		printf("打开名为%s的文件失败",na); 
		exit(0);
	}
	fprintf(out,"学号\t\t\t\t\t姓名\t\t\t\t\t班级\t\t进步幅度\n");
	for(int i=0;i<L->len ;i++)
	{
		int l=31-namelenght(L->n[i].name);
		fprintf(out,"%s\t\t%s",L->n[i].no,L->n[i].name);
		for(int j=0;j<=l;j++)
			fprintf(out," ");
		fprintf(out,"\t%d\t\t%d\t\t",L->n[i].Class,L->n[i].rank_change);	
		fprintf(out,"\n");
	}
	fclose(out);
}
void displist_qk(stlist *L,char *na)//缺考名单输出到文件 
{
	FILE *out;
	if((out=fopen(na,"w+"))==NULL)
	{
		printf("打开名为%s的文件失败",na); 
		exit(0);
	}
	fprintf(out,"学号\t\t\t\t\t姓名\t\t\t\t\t班级\n");
	for(int i=0;i<L->len ;i++)
	{
		int l=31-namelenght(L->n[i].name);
		fprintf(out,"%s\t\t%s",L->n[i].no,L->n[i].name);
		for(int j=0;j<=l;j++)
			fprintf(out," ");
		fprintf(out,"\t%d\t\t",L->n[i].Class);	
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
	char c[5]="0123";
	for(int i=0;i < L->len ;i++)
	{
	 	for(int j=0;j<4;j++)//班级内进行循环 
		{
			if(L->n[i].no[10]==c[j])//判断班级 
			{
				N[j].student_number[N[j].num]=i;//将学生在表中的编号记录下来 
				N[j].num++;//班级人数加一 
			}
		}	
	} 
	for(int i=0;i<4;i++)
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
	if(a.Flag)//等于0时说明不存在 
	{
		int i=a.find_st[a.count-1];
		L->n[i].cour[j]=grade;
	}
}

void delelist(stlist *&L,int flag ,char *sth)//删除数据 
{
	data a;
	a=find(L,flag,sth);
	if(a.Flag)//标志数据存在 
	{
		int i=a.find_st[a.count-1];
		printf("删除%s\n",L->n[i].name) ;
		for(;i<L->len;i++)
		{
			L->n[i]=L->n[i+1];
		}
		L->len--;
	}
	else printf("数据不存在"); 
}

void find_stu(stlist *L,stlist *&Q,char *sth,int flag)
//根据学号或者姓名查找输出到一个文件里,flag标志是学号还是姓名查询 
{
	char sth1[15];
	int st_num[max];//记录学生位置 
	int count=0,length_no=strlen(L->n[0].no),length_sth=strlen(sth);
	for(int i=0;i < L->len;i++)
	{
		for(int j=0;j<=length_no-length_sth;j++)//字符串开始位置改变 
		{
			for(int k=0;k<length_sth;k++,j++)//将长度不相等的学号或者姓名字符串分成和查询字符串一样长的字符串 
			{
				if(flag==0)
					sth1[k]=L->n[i].no[j];
				else if(flag==1)
					sth1[k]=L->n[i].name[j];	
			}
			j=j-length_sth;//恢复 
			if(strcmp(sth,sth1)==0)//相等，说明找到目标 
			{
				st_num[count]=i;//记录学生位置 
				count++;//记录多少条结果 
				break;//退出当前循环 
			}
		}	
	}
	for(int i=0;i<count;i++)//记录 
	{
		Q->n[Q->len]=L->n[st_num[i]];
		Q->len++; 
	} 
}

void Insertdata_file(char *na,stdata a)//插入一个学生的数据插入到输出文件中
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

void Insertdata(stlist *&L,stdata a)//插入一个学生的数据插入到表（已经建好）中 
{
	L->n[L->len++]=a;
}
void compare(stlist *L,stlist *L1,stlist *&collect)//缺考 
//以表L为标准数据比较L1与L的不同，用表collect记录下来 
{
	bool flag=0;
	for(int i=0;i < L->len;i++)
	{
		flag=0;
		for(int j=0;j < L1->len;j++)
		{
			if(strcmp(L1->n[j].no,L->n[i].no)==0)
			{
				flag=1;
				break;
			}
		}	
		if(flag==0)
		{
			collect->n[collect->len++] = L->n[i];
		}
	} 
} 

void progress(stlist *L,stlist *L1,stlist *&pg)//进步 
{
	for(int i=0;i < L->len;i++)
		for(int j=0;j < L1->len;j++)
		{
			if(strcmp(L->n[i].no,L1->n[j].no)==0)
				if(L->n[i].school_rank < L1->n[j].school_rank)//比较第一次考试和第二次考试 
				{
					pg->n[pg->len]=L->n[i];
					pg->n[pg->len++].rank_change = L1->n[j].school_rank - L->n[i].school_rank;
				}
					
		}
	for(int i=0;i<pg->len-1;i++)
		for(int j=0;j<pg->len-1-i;j++)//采用冒泡排序 
		{
			if(pg->n[j].rank_change < pg->n[j+1].rank_change )
			{
				stdata temp=pg->n[j];
				pg->n[j]=pg->n[j+1];
				pg->n[j+1]=temp;
			}
		}	
}
void retrogress(stlist *L,stlist *L1,stlist *&rg)//退步，和进步一样 
{
	for(int i=0;i < L->len;i++)
		for(int j=0;j < L1->len;j++)
		{
			if(strcmp(L->n[i].no,L1->n[j].no)==0)
				if(L->n[i].sum > L1->n[j].sum)
				{
					rg->n[rg->len]=L->n[i];
					rg->n[rg->len++].rank_change=L->n[j].school_rank - L1->n[i].school_rank;
				}
					
		}
	for(int i=0;i<rg->len-1;i++)
		for(int j=0;j<rg->len-1-i;j++)//采用冒泡排序 
		{
			if(rg->n[j].rank_change < rg->n[j+1].rank_change )
			{
				stdata temp=rg->n[j];
				rg->n[j]=rg->n[j+1];
				rg->n[j+1]=temp;
			}
		}	
}

void swap(stlist *&L,stlist *&L1)//交换指针所指向的地址 
{
	stlist *temp=L;
	L=L1;
	L1=temp; 
}
int main()
{
	
	stlist *L; Initlist(L);create(L,"1.txt");
	stlist *L1; Initlist(L1);create(L1,"2.txt");
	int f1=1,f;
	int chose=1;//输入选择命令
	while(chose>0&&chose<5) 
	{	
		system("cls");
		printf("对第一次考试成绩进行操作请按（1），对第二次考试成绩进行操作请按（2）\n"); 
		printf("如要更改，请输入（0）\n"); 
		scanf("%d",&f1);
		if(f1==1) //对表1进行操作 
		{
			
		}
		else if(f1==0)//对另一个表进行操作，改变地址 
		{
			swap(L,L1);
		}
		else if(f1==2)//对表2进行操作，需要改变指针指向的地址 
		{
			swap(L,L1);
		}	
		else 
		{
			printf("输入错误\n");break;
		}	
		printf("\n\t              成绩管理系统1.0             \n");
		printf("--------------------------------------------------------\n");
		printf("\t***    (1).总分排序        (2).统计汇总      ***\n");
		printf("\t***    (3).查询数据        (4).修改数据      ***\n");
		printf("\t***    (5).成绩补录        (6).删除数据      ***\n");
		printf("\t***    (7).退出                              ***\n");
		printf("--------------------------------------------------------\n");
		printf("\t请输入你的选择：");scanf("%d",&chose);
		switch(chose)
		{
			case 1:	stsum(L);find_class(L);sortlist(L);
					rank_school(L);rank_class(L);displist_file(L,"re.txt"); break;
			case 2: int chose1;
					printf("--------------------------------------------------------\n");
					printf("\t***   (1).班级总分排序    (2).班级最高分       ***\n");
					printf("\t***   (3).班级最低分      (4).年级最高分       ***\n");
					printf("\t***   (5).年级最低分      (6).校，班级平均分   ***\n");
					printf("\t***   (7).进步名单        (8).退步名单         ***\n");
					printf("\t***   (9).缺考人数        (10).挂科名单        ***\n");
					printf("\t***   (11).退出                                ***\n");
					printf("--------------------------------------------------------\n");
					printf("\t请输入你的选择：");scanf("%d",&chose1);
					switch (chose1)
					{
						case 1:	stsum(L); find_class(L); sortlist(L); rank_school(L);
								rank_class(L);stlist *q;Initlist(q); 
								sort_class(q,L); displist_file(q,"re.txt"); break;
						case 2: stsum(L); find_class(L); max_grade_class(L); break;
						case 3: stsum(L); find_class(L); min_grade_class(L); break;
						case 4: stsum(L); find_class(L); max_grade_class(L); max_grade_school(L); break;
						case 5:	stsum(L); find_class(L); min_grade_class(L); min_grade_school(L); break;
						case 6: stsum(L); find_class(L);  average_school(L); average_class(L);  break; 
						case 7: stsum(L);stsum(L1);rank_school(L);rank_school(L1); stlist *pg; Initlist(pg); progress(L,L1,pg); 
								find_class(pg); rank_school(pg);displist_pr(pg,"re.txt");  break;
						case 8: stsum(L);stsum(L1);rank_school(L);rank_school(L1); sortlist(L);stlist *rg;  retrogress(L,L1,rg); 
								find_class(rg); rank_school(rg);displist_pr(rg,"re.txt");break;
								 
						case 9: stlist *collect; Initlist(collect);
								compare(L,L1,collect);find_class(collect); displist_qk(collect,"re.txt"); break;
						case 10: stsum(L);rank_school(L);stlist *gk;Initlist(gk);guake(gk,L);find_class(gk); 
								 displist_file(gk ,"re.txt"); break; 
						case 11:
						default:
								break;
					}
					break;
			case 3:	stlist *p; Initlist(p); printf("选择查询模式：(0)学号查询，(1)名字查询\n");
					int flag; scanf("%d",&flag); 
					if(flag==0)
						printf("输入查询的学号\n"); 
					else if(flag==1)	
						printf("输入查询的名字\n"); 
					else 
					{
						printf("输入错误\n");break;
					}
					char sth[15];
					scanf("%s",sth);
					stsum(L); rank_school(L);
					find_stu(L, p,sth,flag);
					find_class(p);
					displist(p);
					displist_file(p,"re.txt"); 
					break;
			case 4:	f1=1;
					while(f1)
					{	
						int flag; 
						printf("输入需要修改的学生，按下(0)输入学号，按下(1)输入姓名\n");
						char sth[20];
						scanf("%d",&flag);
						scanf("%s",sth);
						int i,grade;
						printf("输入需要修改的科目：(0)高数, (1)英语, (2)数据结构, (3)线性代数, (4)体育, (5)物理\n");
						scanf("%d",&i);
						printf("输入修改的数据\n");
						scanf("%d",&grade);
						change(L,flag,sth,i,grade);
						printf("按下0结束\n");
						scanf("%d",&f1);
					}
					break;
					
			case 5:  	stdata a;
						printf("输出需要插入学生的学号姓名成绩，用空格隔开\n");
						scanf("%s %s", a.no, a.name);
						for(int i=0;i<6;i++)
							scanf("%d", &a.cour[i]);	
						Insertdata(L,a);find_class(L);displist_file(L,"re.txt");
						break;
			case 6: f1=1;
					while(f1)
					{
						int flag;
						printf("输入需要删除的数据，按下(0)输入学号，按下(1)输入姓名\n");
						char sth[20];
						scanf("%d",&flag);
						scanf("%s",sth); 
						delelist(L,flag ,sth);
						printf("按下0结束\n");
						scanf("%d",&f1);
					}break;
			
			default: break;	
				
		} 
		system("pause");
	}
	return 0;
}
