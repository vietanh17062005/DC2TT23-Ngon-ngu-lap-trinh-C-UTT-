#include <stdio.h>

// Hàm nhập mảng n số nguyên
void nhapMang(int a[], int n) {
	for (int i = 0; i < n; i++) {
		printf("Nhap so thu %d: ", i + 1);
		scanf("%d", &a[i]);
	}
}

// Hàm xuất mảng các số nguyên
void xuatMang(int a[], int n) {
	for (int i = 0; i < n; i++) {
		printf("%d ", a[i]);
	}
	printf("\n");
}

// Hàm tìm số lớn nhất trong mảng
int timMax(int a[], int n) {
	int max = a[0];
	for (int i = 1; i < n; i++) {
		if (a[i] > max) {
			max = a[i];
		}
	}
	return max;
}

// 1 4 7 3 9
// max = 1
// 4>1, max=4
// 7>4, max = 7
// 3>7 sai, max=7
// 9>7, max=9

// Hàm sắp xếp mảng theo thứ tự tăng dần
void sapXepTangDan(int a[], int n) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (a[i] > a[j]) {
				int tg;
				tg = a[i];
				a[i] = a[j];
				a[j] = tg;
			}
		}
	}

}
// Hàm tính trung bình cộng các phần tử âm trong mảng
void tinhTrungBinhAm(int a[], int n) {
	int tong = 0;
	int dem = 0;
	for (int i = 0; i < n; i++) {
		if (a[i] < 0) {
			tong += a[i];
			dem++;
		}
	}
	if (dem == 0) {
		printf("\nKhong co so am");
	} else {
		printf("\nTrung binh cong cac so am la: %.2f", (float)tong/dem);
	}
}
//1 4 -5 -7 3
int main() {
	int n, a[100];
	printf("Nhap so luong phan tu cua mang: ");
	scanf("%d", &n);

	// Nhập mảng
	nhapMang(a, n);

	printf("\nMang vua nhap la: ");
	// Xuất mảng
	xuatMang(a, n);

	// Tìm và in ra số lớn nhất
	int max = timMax(a, n);
	printf("\nSo lon nhat trong mang la: %d\n", max);

	// Sắp xếp mảng theo thứ tự tăng dần
	sapXepTangDan(a, n);
	// Xuất mảng sau khi sắp xếp
	printf("\nMang sau khi sap xep tang dan: ");
	xuatMang(a, n);

	// Tính và in ra trung bình cộng các phần tử âm
	tinhTrungBinhAm(a, n);
}
