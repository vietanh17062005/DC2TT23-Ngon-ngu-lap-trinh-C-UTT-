#include <stdio.h>

void nhapmang(int a[100][100], int d, int c)
{
	for (int i = 0; i < d; i++)
		for (int j = 0; j < c; j++)
		{
			printf("Nhap a[%d][%d]: ", i, j);
			scanf("%d", &a[i][j]);
		}
}

void xuatmang(int a[100][100], int d, int c)
{
	printf("Mang sau khi nhap: \n");
	for (int i = 0; i < d; i++)
	{
		for (int j = 0; j < c; j++)
			printf("%d\t", a[i][j]);
		printf("\n");
	}
}

int tongcacsotancungbang6(int a[100][100], int d, int c)
{
	int sum = 0;
	for (int i = 0; i < d; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if ((a[i][j]) % 10 == 6)
			{
				sum += a[i][j];
			}
		}
	}
	return sum;
}

int max(int a[100][100], int d, int c)
{
	int max = a[0][0];
	for (int i = 0; i < d; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (a[i][j] > max)
			{
				max = a[i][j];
			}
		}
	}
	return max;
}

int min(int a[100][100], int d, int c)
{
	int min = a[0][0];
	for (int i = 0; i < d; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (a[i][j] < min)
			{
				min = a[i][j];
			}
		}
	}
	return min;
}

int demphantuchanchiahetcho3(int a[100][100], int d, int c)
{
	int dem = 0;
	for (int i = 0; i < d; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (a[i][j] % 2 == 0 && a[i][j] % 3 == 0)
			{
				dem++;
			}
		}
	}
	return dem;
}

int tongcacphantucot2(int a[100][100], int d, int c)
{
	int sum = 0;
	for (int i = 0; i < d; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (j == 1)
			{
				sum += a[i][j];
			}
		}
	}
	return sum;
}

int tongcacphantuhang2(int a[100][100], int d, int c)
{
	int sum = 0;
	for (int i = 0; i < d; i++)
	{
		for (int j = 0; j < c; j++)
		{
			if (i == 1)
			{
				sum += a[i][j];
			}
		}
	}
	return sum;
}
void cacphantuduongcheochinh(int a[100][100], int d)
{
	printf("\nCac phan tu tren duong cheo chinh: ");
	for (int i = 0; i < d; i++)
	{
		printf("%d\t", a[i][i]);
	}
}

int tongphantuduongcheochinh(int a[100][100], int d)
{
	int sum = 0;
	for (int i = 0; i < d; ++i)
	{
		sum += a[i][i];
	}
	return sum;
}

void cacphantuduongcheophu(int a[100][100], int d)
{
	printf("\nCac phan tu tren duong cheo phu la: ");
	for (int i = 0; i < d; i++)
	{
		printf("%d\t", a[i][d - 1 - i]);
	}
}

int tongphantuduongcheophu(int a[100][100], int d)
{
	int sum = 0;
	for (int i = 0; i < d; ++i)
	{
		sum += a[i][d - 1 - i];
	}
	return sum;
}

int main()
{
	int a[100][100];
	int d, c;
	printf("Nhap so dong: ");
	scanf("%d", &d);
	printf("Nhap so cot: ");
	scanf("%d", &c);

	nhapmang(a, d, c);
	xuatmang(a, d, c);

	printf("Tong cac chu so co tan cung bang 6 la: %d", tongcacsotancungbang6(a, d, c));

	printf("\nSo lon nhat trong mang la: %d", max(a, d, c));
	printf("\nSo nho nhat trong mang la: %d", min(a, d, c));

	printf("\nTong cac so chan chia het cho 3: %d", demphantuchanchiahetcho3(a, d, c));

	printf("\nTong cac so o cot 2 la: %d", tongcacphantucot2(a, d, c));
	printf("\nTong cac so o hang 2 la: %d", tongcacphantuhang2(a, d, c));

	cacphantuduongcheochinh(a, d);
	printf("\nTong phan tu tren duong cheo chinh la: %d", tongphantuduongcheochinh(a, d));
	cacphantuduongcheophu(a, d);
	printf("\nTong phan tu tren duong cheo phu la: %d", tongphantuduongcheophu(a, c));
}