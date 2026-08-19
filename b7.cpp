// Bài 7. Dãy số Fibonacci được định nghĩa như sau: F0 = 1, F1 = 1; Fn = Fn-1 + Fn-2 với n >= 2.
// Hãy viết chương trình tìm số Fibonacci thứ n.
#include <stdio.h>
int fibo(int n)
{
	if (n == 0 || n == 1)
		return 1;
	else
		return fibo(n - 1) + fibo(n - 2);
}
int main()
{
	int n;
	printf("n = ");
	scanf("%d", &n);
	printf("So cap tho la: %d", fibo(n));
}
// 0 1 2 3 4 5 6  7  8  9  10
// 1 1 2 3 5 8 13 21 34 55 89