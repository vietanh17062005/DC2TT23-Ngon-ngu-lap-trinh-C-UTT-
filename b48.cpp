#include <stdio.h>

void nhap(int *a, int *n) {
	*n = 0;
	while(*n <= 0) {
		printf("Nhap n: ");
		scanf("%d", n);
	}
	int i;
	for(i = 0; i < *n; i++) {
		printf("a[%d] = ", i);
		scanf("%d", &a[i]);
	}
}

void tinhToan(int *a, int n, float *tbc, float *tbl) {
	int i;
	int demL = 0;
	int tongC = 0;
	int tongL = 0;
	for(i = 0; i < n; i++) {
		if(a[i] % 2 == 0) {
			tongC += a[i];
		} else {
			tongL += a[i];
			demL++;
		}
	}
	*tbc = (demL == n) ? 0 : 1.0f * tongC / (n - demL);
	*tbl = (demL == 0) ? 0 : 1.0f * tongL / demL;
}

void hienThi(float tbc, float tbl) {
	printf("TBC so chan = %0.2f\n", tbc);
	printf("TBC so le = %0.2f\n", tbl);
}

int main() {
	int n;
	int a[100];
	nhap(a, &n);
	
	float tbc, tbl;
	tinhToan(a, n, &tbc, &tbl);
	hienThi(tbc, tbl);
}