#include <iostream>
#include <string.h>
#include <stdlib.h>
#include <math.h>
using namespace std;

typedef struct {
	double realpart;
	double imagpart;
}complex;

void Init(complex *&z)
{
	z=new complex;
}
void Assign(complex *&z,double real,double imag){
	z=new complex;
	z->realpart = real;
	z->imagpart = imag;
}

void Get(complex *sum){
	if(sum->realpart!=0)
	{
		if(sum->imagpart>0)
			if(sum->imagpart==1)
				cout<<sum->realpart<<"+"<<"i"<<endl;
			else cout<<sum->realpart<<"+"<<sum->imagpart<<"i"<<endl;
			
		else if(sum->imagpart==0)
			cout<<sum->realpart;
				 
		else if(sum->imagpart<0)
				if(sum->imagpart==-1)	
					cout<<sum->realpart<<"-i"<<endl;			
				else cout<<sum->realpart<<sum->imagpart<<"i"<<endl;		
	}
	else 
	{
		if(sum->imagpart!=0)
			if(sum->imagpart==1)
				cout<<"i"<<endl;
			else if(sum->imagpart==-1)	
				cout<<"-i"<<endl;
			else cout<<sum->imagpart<<"i"<<endl;
		else 
			cout<<sum->realpart;
	}
		
	 	
}
void Destroy (complex *&num){
	delete num;
} 

void Add(complex *&sum,complex *z1,complex *z2){
	sum->realpart = z1->realpart+z2->realpart;
	sum->imagpart = z1->imagpart+z2->imagpart;
}  

void Subtraction(complex *&sum,complex *z1,complex *z2){
	sum->realpart = z1->realpart - z2->realpart;
	sum->imagpart = z1->imagpart - z2->imagpart;
}

void Multiplication(complex *&num,complex *z1,complex *z2){
	num->realpart = z1->realpart * z2->realpart - z1->imagpart * z2->imagpart;
	num->imagpart = z1->imagpart * z2->realpart + z1->realpart * z2->imagpart;
}

void DMultiplication(complex *&num,complex *z1,complex *z2){
	num->realpart = z1->realpart * z2->realpart + z1->imagpart * z2->imagpart;
	num->imagpart = z1->imagpart * z2->realpart - z1->realpart * z2->imagpart;
}

void Division(complex *&num,complex *z1,complex *z2){
	complex *d;
	Init(d);
	DMultiplication(d,z1,z2);
	num->realpart = d->realpart / (z2->realpart * z2->realpart + z2->imagpart * z2->imagpart);
	num->imagpart = d->imagpart / (z2->realpart * z2->realpart + z2->imagpart * z2->imagpart);	
	Destroy(d);		
}
void qumo(complex *&num,complex *z1,complex *z2){
	num->realpart=sqrt(z1->realpart*z1->realpart+z1->imagpart*z1->imagpart);
	num->imagpart=sqrt(z2->realpart*z2->realpart+z2->imagpart*z2->imagpart);
	cout<<"第一个复数的模是"<< num->realpart<<endl<<"第二个复数的模是"<< num->imagpart<<endl;
}

int main(){
	complex *z1,*z2;
	double a,b;
	
	cout<<"请输入第一个复数的实数和虚部"<<endl ;
	cin>>a>>b; 
	cout<<"第一个复数是：";
	Assign(z1,a,b);
	Get(z1);
	
	cout<<"请输入第二个复数的实数和虚部"<<endl ;
	cin>>a>>b;	
	cout<<"第二个复数是："; 
	Assign(z2,a,b);	
	Get(z2);
	
	complex *sum;
	Init(sum);
	cout<<"请选择进行的运算.\n1=(+), 2=(-), 3=(*), 4=(/),5=(取模)"<<endl;
	int n;
	cin>>n;
	switch (n)
	{
	case 1:Add(sum, z1, z2); 
		break;
	case 2:Subtraction(sum, z1, z2); 
		break;
	case 3:Multiplication(sum, z1, z2); 
		break;
	case 4:Division(sum, z1, z2); 
		break;
	case 5:qumo(sum, z1, z2); 
		break;
	default:cout<<"输入错误"<<endl;
		break;
	}
	
	if(n!=5)Get(sum);
	Destroy(sum);
	Destroy(z1);
	Destroy(z2);
	return 0; 
}
