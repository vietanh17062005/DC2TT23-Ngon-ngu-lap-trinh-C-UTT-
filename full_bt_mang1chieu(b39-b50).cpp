#include <stdio.h>
#include <math.h>

void nhapmang(int a[], int n)
{
	for (int i = 1; i <= n; i++)
	{
		printf("Gia tri phan tu a[%d]: ", i);
		scanf("%d", &a[i]);
	}
}

void xuatmang(int a[], int n)
{
	for (int i = 0; i < n; i++)
		printf("%d\t", a[i]);
}

// Tim so lon nhat trong mang
int max(int a[], int n)
{
	int max = a[0];
	for (int i = 1; i < n; i++)
		if (max < a[i])
			max = a[i];
	return max;
}

// Tim so nho nhat trong mang
int min(int a[], int n)
{
	int min = a[0];
	for (int i = 1; i < n; i++)
		if (min > a[i])
			min = a[i];
	return min;
}

// Sap xep tang dan
void tangdan(int a[], int n)
{
	int tg;
	for (int i = 0; i < n; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (a[i] > a[j])
			{
				// Hoan vi 2 so a[i] va a[j]
				tg = a[i];
				a[i] = a[j];
				a[j] = tg;
			}
		}
	}
}

// Sap xep giam dan
void giamdan(int a[], int n)
{
	int tg;
	for (int i = 0; i < n; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (a[i] < a[j])
			{
				// Hoan vi 2 so a[i] va a[j]
				tg = a[i];
				a[i] = a[j];
				a[j] = tg;
			}
		}
	}
}

// Tinh TBC so duong
float tbc_duong(int a[], int n)
{
	float tbc;
	float tong = 0;
	int dem = 0;
	for (int i = 0; i < n; i++)
	{
		if (a[i] > 0)
		{
			tong += a[i];
			dem++;
		}
	}
	if (dem == 0)
		return 0;
	else
	{
		tbc = tong / dem;
		return tbc;
	}
}

// Tinh TBC so am
float tbc_am(int a[], int n)
{
	float tbc;
	float tong = 0;
	int dem = 0;
	for (int i = 0; i < n; i++)
	{
		if (a[i] < 0)
		{
			tong += a[i];
			dem++;
		}
	}
	if (dem == 0)
		return 0;
	else
	{
		tbc = tong / dem;
		return tbc;
	}
}

// Tinh tong cac so duong
int tongsoduong(int a[], int n)
{
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		if (a[i] > 0)
			sum += a[i];
	}
	return sum;
}

// Tinh tong cac so am
int tongsoam(int a[], int n)
{
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		if (a[i] < 0)
			sum += a[i];
	}
	return sum;
}

// In các số chia hết cho 6 tận cùng bằng 2
void sochiahetcho6_tancung2(int a[], int n)
{
	for (int i = 0; i < n; i++)
		if (a[i] % 6 == 0 && abs(a[i] % 10) == 2)
		{
			printf("%d\t", a[i]);
		}
}

// Trung binh cong so duong va chia het cho 3
float tbc_soduong_chiahetcho3(int a[], int n)
{
	int tong = 0;
	int dem = 0;
	float tbc;
	for (int i = 0; i < n; i++)
		if (a[i] > 0 && a[i] % 3 == 0)
		{
			tong += a[i];
			dem++;
		}
	if (dem > 0)
	{
		tbc = (float)tong / dem;
		return tbc;
	}
	else
	{
		return 0;
	}
}

// Tinh trung binh cong cac so chan
float tbc_cacsochan(int a[], int n)
{
	int tong = 0;
	int dem = 0;
	float tbcchan;
	for (int i = 0; i < n; i++)
		if (a[i] % 2 == 0)
		{
			tong += a[i];
			dem++;
		}
	if (dem > 0)
	{
		tbcchan = (float)tong / dem;
		return tbcchan;
	}
	else
	{
		return 0;
	}
}

// Tinh trung binh cong cac so le
float tbc_cacsole(int a[], int n)
{
	int tong = 0;
	int dem = 0;
	float tbcle;
	for (int i = 0; i < n; i++)
		if (a[i] % 2 != 0)
		{
			tong += a[i];
			dem++;
		}
	if (dem > 0)
	{
		tbcle = (float)tong / dem;
		return tbcle;
	}
	else
	{
		return 0;
	}
}
int main()
{
	int a[1000];
	int n;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d", &n);
	nhapmang(a, n);

	printf("Mang vua nhap la: ");
	xuatmang(a, n);

	printf("\nSo lon nhat trong mang la: %d", max(a, n));
	printf("\nSo nho nhat trong mang la: %d", min(a, n));

	tangdan(a, n);
	printf("\nMang sap xep tang dan la: ");
	xuatmang(a, n);

	giamdan(a, n);
	printf("\nMang sap xep giam dan la: ");
	xuatmang(a, n);

	printf("\nTrung binh cong cac so duong la: %.2f", tbc_duong(a, n));
	printf("\nTrung binh cong cac so am la: %.2f", tbc_am(a, n));

	printf("\nTong cac so duong la: %d", tongsoduong(a, n));
	printf("\nTong cac so am la: %d", tongsoam(a, n));

	printf("\nSo chia het cho 6 co tan cung la 2: ");
	sochiahetcho6_tancung2(a, n);

	printf("\nTrung binh cong so duong va chia het cho 3 la: %.2f ", tbc_soduong_chiahetcho3(a, n));

	printf("\nTrung binh cong cac so chan la: %.2f ", tbc_cacsochan(a, n));
	printf("\nTrung binh cong cac so le la: %.2f ", tbc_cacsole(a, n));
}