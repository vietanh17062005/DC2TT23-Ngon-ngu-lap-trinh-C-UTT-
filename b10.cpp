#include <stdio.h>
int main()
{
	int a, b, c;
	printf("Cac so co tong la 9 la: \n");
	for (int i = 100; i <= 999; i++)
	{
		// 987/100 = 9.87
		a = i / 100;
		// 987/10 = 98 % 10 = 8
		b = (i / 10) % 10;
		// 987 % 10 = 98 dư 7 lấy 7
		c = i % 10;
		if (a + b + c == 9)
		{
			printf("%d%d%d\t", a, b, c);
		}
	}
}