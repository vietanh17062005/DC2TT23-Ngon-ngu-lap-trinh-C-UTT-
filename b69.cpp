#include<stdio.h>
struct sinhvien {
	char ht[30];
	int ns;
	float td;
};
int main() {
	struct sinhvien sv[5]; // khai bao bien co kieu sinhvien
	// nhap thong tin
	int i,n;
	printf("Nhap so luong sinh vien: ");
	scanf("%d",&n);
	//nhap tt cho sv
	for(i=0; i<n; i++) {
		fflush(stdin); //xoa bo dem khoi troi lenh
		printf("Nhap ho ten: ");
		gets(sv[i].ht);
		printf("Nhap nam sinh: ");
		scanf("%d",&sv[i].ns);
		printf("Nhap tong diem: ");
		scanf("%f",&sv[i].td);
	}
	// xuat thong tin theo cot
	printf("%10s|%10s|%10s\n","Ho ten","Tong diem","Nam sinh");
	for(i=0; i<n; i++) {
		printf("%10s|%10.1f|%10d\n",sv[i].ht,sv[i].td,sv[i].ns);
	}
	printf("Dach sach sinh vien duoi 20 tuoi: ");
	for(i=0; i<n; i++) {
		if(2015-sv[i].ns<=20) {
			printf("\n%10s|%10.1f|%10d",sv[i].ht,sv[i].td,sv[i].ns);
		}
	}
}