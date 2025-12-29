#include <iostream>
using namespace std;
int main()
{
	FILE *in,*out;
	char ch,infile[10],outfile[10];
	cout<<"输入文件名";
	cin>>infile;
	cout<<"输出文件名";
	cin>>outfile;
	if((in=fopen(infile,"r+"))==NULL)
	{
		cout<<"无法打开文件";
		exit(0);
	}
	if((out=fopen(outfile,"r+"))==NULL)
	{
		cout<<"无法打开文件";
		exit(0);
	}
	ch=fgetc(in);
	while(!feof(in))
	{
		fputc(ch,out);
		cout<<ch;
		ch=fgetc(in);
	}
	cout<<endl;
	fclose(in);
	fclose(out);
	return 0;
}
