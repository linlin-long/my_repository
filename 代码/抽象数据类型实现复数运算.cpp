#define  _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
typedef struct {
	float realpart;
	float imagpart;
}complex;

void Assign(complex* a, float real, float imag);
void Add(complex* c, complex a, complex b);
void Subtraction(complex* c, complex a, complex b);
void Multiplication(complex* c, complex a, complex b);
void Dmultiplication(complex* c, complex a, complex b);
void Division(complex* c, complex a, complex b);

void Assign(complex* a, float real, float imag) {
	a->realpart = real;
	a->imagpart = imag;
}

void Add(complex* c, complex a, complex b) {
	c->realpart = a.realpart + b.realpart;
	c->imagpart = b.imagpart + b.imagpart;
	printf("%.1lf+%.1lfi\n", c->realpart, c->imagpart);
}

void Subtraction(complex* c, complex a, complex b) {
	c->realpart = a.realpart - b.realpart;
	c->imagpart = b.imagpart - b.imagpart;
	printf("%.1lf+%.1lfi\n", c->realpart, c->imagpart);
}
void Multiplication(complex* c, complex a, complex b) {
	c->realpart = a.realpart * b.realpart - a.imagpart * b.imagpart; 
	c->imagpart = a.realpart *b.imagpart + b.realpart * a.imagpart;
	printf("%.1lf+%.1lfi\n", c->realpart, c->imagpart);
}
void Dmultiplication(complex* c, complex a, complex b) {
	c->realpart = a.realpart * b.realpart + a.imagpart * b.imagpart;
	c->imagpart = a.realpart * b.imagpart - b.realpart * a.imagpart;
}//针对进行除法时，所需的与共轭复数相乘的运算

void Division(complex* c, complex a, complex b) {
	complex d;
	if (b.realpart * b.realpart + b.imagpart * b.imagpart != 0) {
		Dmultiplication(&d, a,b);
		c->realpart = d.realpart / (b.realpart * b.realpart + b.imagpart * b.imagpart);
		c->imagpart = d.imagpart / (b.realpart * b.realpart + b.imagpart * b.imagpart);	
		printf("%.1lf+%.1lfi\n", c->realpart, c->imagpart);
	}
}
int main()
{
	int n;
	double num1,num2,num3,num4;
	printf("请分别输入两个复数的实部与虚部\n");
	scanf("%lf%lf%lf%lf",&num1,&num2,&num3,&num4);
	complex z1, z2, result;
	Assign(&z1, num1, num2);
	Assign(&z2, num3, num4);
	
	printf("请选择进行的运算.\n1=(+), 2=(-), 3=(*), 4=(/)\n");
	scanf("%d",&n);
	switch (n)
	{
	case 1:Add(&result, z1, z2); 
		break;
	case 2:Subtraction(&result, z1, z2); 
		break;
	case 3:Multiplication(&result, z1, z2); 
		break;
	case 4:Division(&result, z1, z2); 
		break;
	default:printf("输入错误\n");
		break;
	}
	return 0;
}
