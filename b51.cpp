#include <stdio.h>
void nhapmang(int a[50][50], int d, int c) {
	for (int i = 0; i < d; i++) {
		for (int j = 0; j < c; j++) {
			printf("Nhap phan tu thu a[%d][%d]: ", i, j);
			scanf("%d", &a[i][j]);
		}
	}
}

void xuatmang(int a[50][50], int d, int c) {
	for (int i = 0; i < d; i++) {
		for (int j = 0; j < c; j++) {
			//printf("Phan tu thu a[%d][%d]: %d\n", i, j, a[i][j]);
			printf("%d ", a[i][j]);
		}
		printf("\n");
	}
}

void tong_tancungbang6(int a[50][50], int d, int c) {
	int sum = 0;
	for (int i = 0; i < d; i++) {
		for (int j = 0; j < c; j++) {
			if ((a[i][j]) % 10 == 6) {
				sum += a[i][j];
			}
		}
	}
	printf("\nTong cac so co tan cung bang 6 = %d\n", sum);
}

void timmax(int a[50][50], int d, int c){
	 int max = a[0][0];
	 for (int i = 0; i < d; i++)
	 {
	 	for (int j = 0; j < c; j++)
	 	{
	 		if (max < a[i][j])
	 		{
	 			max = a[i][j];
	 		}
	 	}
	 }
	 printf("\nPhan tu lon nhat trong mang la: %d", max);
}

int main() {
	//Khai báo số lượng dòng và cột
	int a[50][50];
	int d, c;
	printf("Nhap so dong va so cot cua mang: ");
	scanf("%d%d", &d, &c);

	//Nhập mảng
	nhapmang(a, d, c);

	//Xuất mảng
	printf("\nMang vua nhap la:\n");
	xuatmang(a, d, c);

	//Tổng các phần tử có số tận cùng bằng 6
	tong_tancungbang6(a, d, c);
	
	//Phần tử lớn nhất trong mảng
	timmax(a, d, c);


	

	// int dem = 0;
	// for (int i = 0; i < d; i++)
	// {
	// 	for (int j = 0; j < c; j++)
	// 	{
	// 		if (a[i][j] % 2 == 0 && a[i][j] % 3 == 0)
	// 		{
	// 			dem++;
	// 		}
	// 	}
	// }
	// printf("\nTong cac so chan chia het cho 3: %d", dem);

	// for (int i = 0; i < d; i++)
	// {
	// 	for (int j = 0; j < c; j++)
	// 	{
	// 		if (j == 1)
	// 		{
	// 			sum += a[i][j];
	// 		}
	// 	}
	// }
	// printf("\nTong cac so cot hang 2 la: %d", sum);
}