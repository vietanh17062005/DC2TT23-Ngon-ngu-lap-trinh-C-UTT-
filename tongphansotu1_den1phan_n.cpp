#include <stdio.h>

int main() {
	int i,n;
	printf("Nhap so tu nhien n: ");
	scanf("%d", &n);
	float sum = 0;
	// dung vong lap for
	for(i = 1; i <= n; i++) {
		sum += (float)1/i;
	}
	// hien ket qua
	printf("Tong = %.2f", sum);
	return 0;	
}