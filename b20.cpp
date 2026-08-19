#include <stdio.h>

int main() {
    int n;
    printf("Nhap vao so nguyen n: ");
    scanf("%d", &n);

    int tich = 1;

    if (n % 2 == 1) {
        // n là số lẻ, tính tích các số lẻ từ 1 đến n
        for (int i = 1; i <= n; i += 2) {
            tich *= i;
        }
    } else {
        // n là số chẵn, tính tích các số chẵn từ 2 đến n
        for (int i = 2; i <= n; i += 2) {
            tich *= i;
        }
    }

    printf("Tich cac so tu 1 den %d: %d", n, tich);

    return 0;
}
