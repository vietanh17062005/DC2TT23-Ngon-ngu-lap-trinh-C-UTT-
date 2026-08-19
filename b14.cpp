#include<stdio.h>
int main() {
	float a,b,c;
	printf ("Nhap canh a: ");
	scanf("%f",&a);
	printf ("Nhap canh b: ");
	scanf("%f",&b);
	printf ("Nhap canh c: ");
	scanf("%f",&c);
	if (a==b && a==c && b==c)
		printf ("Day la tam giac deu");
	else if (a==b || a==c || b==c)
		printf ("Day la tam giac can");
	else if (a*a==b*b+c*c || b*b==a*a+c*c || c*c==b*b+a*a)
		printf ("Day la tam giac vuong");
	else
		printf ("Day la tam giac binh thuong");
}

