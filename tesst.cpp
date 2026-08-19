#include<stdio.h>
struct sinhvien{
	char ht[30];
	float td;
};
int main()
{
	struct sinhvien sv[5]; // khai bao bien co kieu sinhvien
	// nhap thong tin
	int i,n;
	printf("Nhap n = ");
	scanf("%d",&n);
	//nhap tt cho sv
	for(i=0;i<n;i++)
	{
	fflush(stdin); //xoa bo dem khoi troi lenh
	printf("Nhap ho ten: ");
	gets(sv[i].ht);
	printf("Nhap tong diem: ");
	scanf("%f",&sv[i].td);}
	// xuat thong tin theo cot
	printf("%20s|%8s\n","Hoten","Tongdiem");
	for(i=0;i<n;i++){
	printf("%20s|%8.1f\n",sv[i].ht,sv[i].td);}
}