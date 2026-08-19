// Cau 1
//  #include <stdio.h>

// int main()
// {
//     float tong = 100;
//     int i, n;
//     printf("Nhap n: ");
//     scanf("%d", &n);
//     for (i = 1; i <= n; i++)
//     {
//         tong += 1.0 / (i * (i + 1));
//     }
//     printf("Gia tri cua phep tinh la: %f", tong);
// }

// Cau 3
// #include <stdio.h>

// Cách 1
//  int UCLN(int a, int b)
//  {
//      if (b == 0)
//          return a;
//      else
//          return UCLN(b, a % b);
//  }

// int main()
// {
//     int a, b;
//     printf("Nhap hai so a va b: ");
//     scanf("%d", &a);
//     scanf("%d", &b);
//     printf("UCLN cua a va b la: %d", UCLN(a, b));
// }

// Cách 2
//  int main()
//  {
//      int a, b;
//      printf("Nhap hai so a va b: ");
//      scanf("%d", &a);
//      scanf("%d", &b);
//      int r = a % b;
//      while (r != 0)
//      {
//          a = b;
//          b = r;
//          r = a % b;
//      }
//      printf("UCLN cua a va b la: %d", b);
//  }

// Câu 11:
// #include <stdio.h>
// int main()
// {
//     int a, b, c;
//     do
//     {
//         printf("Nhap a: ");
//         scanf("%d", &a);
//         if (a == 0)
//             printf("Vui long nhap lai a#0\n");
//     } while (a == 0);

//     printf("Nhap b: ");
//     scanf("%d", &b);
//     printf("Nhap c: ");
//     scanf("%d", &c);
// }

// Câu 2
#include <stdio.h>
#include <math.h>

void nhapmang(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("Nhap vao gia tri phan tu thu %d: ", (i + 1));
        scanf("%d", &a[i]);
    }
}

void xuatmang(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }
}

int tongduong(int a[], int n)
{
    int tong = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > 0)
        {
            tong += a[i];
        }
    }
    return tong;
}

int tongam(int a[], int n)
{
    int tong = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] < 0)
        {
            tong += a[i];
        }
    }
    return tong;
}

void sochiahetcho6tancungbang2(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] % 6 == 0 && abs(a[i]) % 10 == 2)
        {
            printf("%d\t", a[i]);
        }
    }
}

void demnguyenam(int a[], int n)
{
    int dem = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] < 0)
        {
            printf("%d\t", a[i]);
            dem++;
        }
    }
    printf("\nTong so nguyen am la: %d", dem);
}

void sxtangdan(int a[], int n)
{
    int tg;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                tg = a[i];
                a[i] = a[j];
                a[j] = tg;
            }
        }
    }
}

int main()
{
    int n;
    int a[100];
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);
    nhapmang(a, n);

    printf("Mang vua nhap la: ");
    xuatmang(a, n);

    // printf("\nTong cac so duong vua nhap vao la: %d\n", tongduong(a, n));
    // printf("Tong cac so am vua nhap vao la: %d", tongam(a, n));

    // printf("\nCac so chia het cho 6 tan cung bang 2: ");
    // sochiahetcho6tancungbang2(a, n);

    // printf("\nCac so nguyen am la: \t");
    // demnguyenam(a, n);

    sxtangdan(a, n);
    printf("\nMang sau khi da sap xep la:\t");
    xuatmang(a, n);
}