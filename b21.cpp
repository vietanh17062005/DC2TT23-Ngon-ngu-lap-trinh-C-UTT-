#include <stdio.h>

int main() {
    int n;
    printf("Nhap vao so nguyen n: ");
    scanf("%d", &n);

    int sum = 0;

    // Tính tổng các số chẵn từ 2 đến n
    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }

    printf("Tong cac so chan tu 1 den %d la: %d", n, sum);

    return 0;
}