#include<stdio.h>
void Nhapso(int *p,int *q)
{
	printf("Nhap a,b: ");
	scanf("%d%d", p, q);
}
void hoandoi(int a,  int b)
{
	int tg;
	tg=a;
	a=b;
	b=tg;
	printf("Sau hoan doi: a=%d, b=%d", a, b);
}
int main()
{
	int a,b;
	Nhapso(&a,&b);
	hoandoi(a,b);
	printf(" \ntrong main: a=%d, b=%d", a, b);
}