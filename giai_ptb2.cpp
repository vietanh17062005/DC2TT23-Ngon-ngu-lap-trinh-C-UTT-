#include <stdio.h>
#include <math.h>
int main()
{
	float a, b, c, x, x1, x2, delta;
	do
	{
		printf("Nhap he so a: ");
		scanf("%f", &a);
		if (a == 0)
			printf("Vui long nhap a khac 0\n");
	} while (a == 0);
	printf("Nhap he so b: ");
	scanf("%f", &b);
	printf("Nhap he so c: ");
	scanf("%f", &c);

	delta = b * b - 4 * a * c;
	if (delta < 0)
	{
		printf("Phuong trinh vo nghiem");
	}
	else if (delta == 0)
	{
		x = -b / (2 * a);
		printf("Phuong trinh co nghiem kep la: x = %.2f", x);
	}
	else
	{
		x1 = (-b + sqrt(delta)) / (2 * a);
		x2 = (-b - sqrt(delta)) / (2 * a);
		printf("Phuong trinh co 2 nghiem phan biet la: x1 = %.2f, x2 = %.2f", x1, x2);
	}
}