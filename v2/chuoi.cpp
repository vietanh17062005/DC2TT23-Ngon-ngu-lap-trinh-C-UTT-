// #include <stdio.h>
// int main()
// {
//     char masv[10], hoten[20];
//     float dt, da;

//     printf("Nhap ma sinh vien: ");
//     gets(masv);
//     printf("Nhap ho ten sinh vien: ");
//     gets(hoten);
//     fflush(stdin);
//     printf("Nhap diem toan: ");
//     scanf("%f", &dt);
//     printf("Nhap diem anh: ");
//     scanf("%f", &da);

//     float tong = dt + da;
//     printf("Tong diem cua sinh vien la: %f", tong);
// }

#include <stdio.h>
int main()
{
    int a, b;
    printf("Nhap a= ");
    scanf("%d", &a);
    printf("Nhap b= ");
    scanf("%d", &b);
    if (a > b)
        printf("Gia tri lon nhat la: %d", a);
    else if (a == b)
        printf("Hai so bang nhau");
    else
        printf("Gia tri lon nhat la: %d", b);
}