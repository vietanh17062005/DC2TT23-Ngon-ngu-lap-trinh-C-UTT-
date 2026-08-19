#include<stdio.h>
struct sinhvien{
	char ht[30];
	float td;
};
int main()
{
	struct sinhvien An; // khai bao bien An co kieu sinhvien
	// nhap thong tin
	printf("Nhap ho ten: ");
	gets(An.ht);
	printf("Nhap tong diem: ");
	scanf("%f",&An.td);
	// xuat thong tin
	printf("Ho ten: %s",An.ht);
	printf("\nTong diem: %.1f",An.td);
	if(An.td<6) printf("\nXep loai kem");
	else if (An.td<7) printf("\nXep loai trung binh");
	else if (An.td<8) printf("\nXep loai kha");
	else printf("\nXep loai gioi");
}