// Bài 1: Dùng hàm thực hiện các công việc sau
// Nhập vào 2 số nguyên
// Tính tổng, hiệu, tích, thương

// #include <stdio.h>
// int tong(int a, int b)
// {
//     return a + b;
// }

// int hieu(int a, int b)
// {
//     return a - b;
// }

// int tich(int a, int b)
// {
//     return a * b;
// }

// float thuong(int a, int b)
// {
//     return 1.0 * a / b;
// }

// int main()
// {
//     int x, y;
//     printf("Nhap x: ");
//     scanf("%d", &x);
//     printf("Nhap y: ");
//     scanf("%d", &y);

//     printf("Tong cua hai so a va b la: %d\n", tong(x, y));
//     printf("Hieu cua hai so a va b la: %d\n", hieu(x, y));
//     printf("Tich cua hai so a va b la: %d\n", tich(x, y));
//     printf("Thuong cua hai so a va b la: %.2f", thuong(x, y));
// }

// Mảng 1 chiều
#include <stdio.h>

void nhapmang(int a[], int n)
{
    for (int i = 1; i <= n; i++)
    {
        printf("Gia tri phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
    }
}

void xuatmang(int a[], int n)
{
    printf("Mảng vừa nhập là: \n");
    for (int i = 1; i <= n; i++)
        printf("%d\t", a[i]);
}
int main()
{
    int a[100], n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    nhapmang(a, n);
    xuatmang(a, n);
}