#include <stdio.h>
#include <math.h>

int main() {
    int n, x;
    float Q = 10.0;  // Khởi tạo Q bằng 10.0 vì Q bắt đầu từ 10

    printf("Nhap vao so nguyen n: ");
    scanf("%d", &n);
    printf("Nhap vao so nguyen x: ");
    scanf("%d", &x);

    // Tính từ e^x đến e^{nx} và cộng vào Q
    for (int i = 1; i <= n; i++) {
        float e = exp(i * x);  // tính e^{ix}
        Q += e;
    }

    printf("Gia tri cua Q la: %.2f\n", Q);

    return 0;
}
