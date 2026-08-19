#include <stdio.h>

int main()
{
	int n;
	printf("Nhap so nguyen n: ");
	scanf("%d", &n);
	// if (n < 0)
	// {
	// 	n *= -1;
	// }
	int sum = 0;
	while (n > 0)
	{
		sum += n % 10;
		n /= 10;
	}
	printf("Tong cac chu so cua n: %d", sum);
	return 0;
}
// 1. sum = 0 + 3 = 3
// 2. n = 12
// 1. sum = 3 + 2 = 5
// 2. n = 1
// 1. sum = 5 + 1 = 6
// 2. n = 0
// n = 0 không thỏa mãn n > 0 -> Thoát khỏi vòng while
// In ra 6
