// Viết chương trình nhập vào số nguyên n. thực hiện biểu thức:
//  T = 100 - 20 + 30 - … + (-)10 * n
#include <stdio.h>

int main()
{
    int n;
    printf("Nhap vao so nguyen n: ");
    scanf("%d", &n);

    int tong = 100;
    int x = 1;
    for (int i = 2; i <= n; i++)
    {
        tong += -x * (10 * i);
        x = -x; // doi dau
    }
    printf("Gia tri cua bieu thuc la: %d", tong);
    // 100 - 20 = 80 - 30 = 50
}
