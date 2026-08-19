#include <stdio.h>

int main()
{
    float diem;
    printf("Nhap diem: ");
    scanf("%f", &diem);

    if (diem < 6)
        printf("Kem");
    else if (diem >= 6 && diem < 7)
        printf("Trung binh");
    else if (diem >= 7 && diem < 8)
        printf("Kha");
    else
        printf("Gioi");
}