#include<stdio.h>

void Nhapso(int *p)
{
	printf("Nhap so: ");
	scanf("%d",p);
}
int tinh(int a)
{
	return a*a;
}
int main()
{
	int a,b;
	Nhapso(&a);
	Nhapso(&b);
	printf("Tong = %d", tinh(a)+tinh(b));
}