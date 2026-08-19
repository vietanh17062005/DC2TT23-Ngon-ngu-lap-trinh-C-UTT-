// Bài 8: Giải và biện luận phương trình ax+b=0
#include <stdio.h>

int main()
{
	float a, b, x;
	printf("Nhap a, b: ");
	scanf("%f%f", &a, &b);

	// if (a == 0 && b != 0)
	// {
	// 	printf("Phuong trinh vo nghiem\n");
	// }
	// else if (a == 0 && b == 0)
	// {
	// 	printf("Phuong trinh co vo so nghiem\n");
	// }
	// else
	// {
	// 	x = -b / a;
	// 	printf("Nghiem phuong trinh = %.2f", x);
	// }

	if (a == 0)
	{
		if (b != 0)
			printf("Phuong trinh vo nghiem\n");
		else
			printf("Phuong trinh co vo so nghiem\n");
	}
	else
	{
		x = -b / a;
		printf("Nghiem phuong trinh = %.2f", x);
	}
}