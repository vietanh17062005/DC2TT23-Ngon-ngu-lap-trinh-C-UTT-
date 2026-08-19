#include <stdio.h>
int main()
{
	int a[50];
	int i, n, max;
	printf("Nhap so phan tu mang: ");
	scanf("%d", &n);
	for (int i = 0; i < n; i++)
	{
		printf("Nhap phan tu thu %d: ", i + 1);
		scanf("%d", &a[i]);
	}
	printf("Mang vua nhap la:");
	for (i = 0; i < n; i++)
	{
		printf("%4d", a[i]);
	}
}
