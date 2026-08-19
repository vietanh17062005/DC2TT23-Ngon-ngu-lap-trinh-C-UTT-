// Tinh chu vi, dien tich hinh tam giac
#include<stdio.h>
#include<math.h>
int main()
{
	float a,b,c,p,cv,dt;
	printf("Nhap do dai canh a: ");
	scanf("%f",&a);
	printf("Nhap do dai canh b: ");
	scanf("%f",&b);
	printf("Nhap do dai canh c: ");
	scanf("%f",&c);
	cv = a + b + c;
	p = (a+b+c)/2;
	dt = sqrt(p*(p-a)*(p-b)*(p-c));
	printf("Chu vi tam giac la: %.2f",cv);
	printf("\nDien tich tam giac la: %.2f",dt);
}