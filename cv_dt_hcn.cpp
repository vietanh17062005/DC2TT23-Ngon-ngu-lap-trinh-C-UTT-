#include<stdio.h>
int main()
{
	int a,b,p,s;
	printf("Nhap do dai canh a: ");
	scanf("%d",&a);
	printf("Nhap do dai canh b: ");
	scanf("%d",&b);
	p = (a + b) * 2;
	s = a * b;
	printf("Chu vi hinh chu nhat la: %d\n",p);
	printf("Dien tich hinh chu nhat la: %d",s);
}