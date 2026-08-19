#include <stdio.h>
#include<math.h>

int main() {
    int x, n;
    float T = 100.0;

    // Nhập số nguyên x và n từ người dùng
    printf("Nhap so nguyen x: ");
    scanf("%d", &x);
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    // Tính giá trị của biểu thức T
    for (int i = 1; i <= n; i++) {
        float sum = 1.0 * x/(10 * i);
        T += sum;
		x = -x; // Đổi dấu sau mỗi lần lặp
    }

    // In kết quả
    printf("Gia tri cua bieu thuc T voi la: %.2f\n", T);

    return 0;
}
