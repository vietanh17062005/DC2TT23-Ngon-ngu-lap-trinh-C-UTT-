#include <stdio.h>

// Hàm tính tổng các ước số của một số n
int tonguocso(int n) {
	int sum = 0;
	for (int i = 1; i <= n/2; i++) {
		if (n % i == 0) {
			sum += i;
		}
	}
	return sum;
}

int main() {
	printf("Cac so hoan hao nho hon 100 la:\n");
	for (int so = 2; so < 100; so++) {
		int sum = tonguocso(so);
		if (sum == so) {
			printf("%d ", so);
		}
	}
	return 0;
}
