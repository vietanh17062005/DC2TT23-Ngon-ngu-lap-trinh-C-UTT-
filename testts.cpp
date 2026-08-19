#include <stdio.h>

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    // Khởi tạo biến tổng các số dương là số lẻ và biến lưu phần tử lớn nhất
    int sum = 0;
    int max = 0;
    // Kiểm tra và tính tổng các số dương là số lẻ
    if (max > 0 && max % 2 != 0) {
        sum += max;
    }
    for (int i = 0; i < n; ++i) {
        int a;
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a);
        // Tính tổng các số dương là số lẻ
        if (a > 0 && a % 2 != 0) {
            sum += a;
        }
        // Tìm phần tử lớn nhất
        if (a > max) {
            max = a;
        }
    }
    // In kết quả
    printf("Tong cac so duong la so le la: %d\n", sum);
    printf("Phan tu lon nhat la: %d", max);
    return 0;
}
