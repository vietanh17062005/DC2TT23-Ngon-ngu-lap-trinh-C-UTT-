#include<stdio.h>

//Khai bao struct
struct sinhvien {
	char msv[20];
	char ht[20];
	float td;
};

int main() {
	struct sinhvien sv[5];
	int n;
	printf("Nhap so luong sinh vien: ");
	scanf("%d", &n);

	//Nhap thong tin
	for (int i = 0; i < n; i++) {
		printf("\nNhap sinh vien thu %d: \n", i + 1);
		printf("Nhap ma sinh vien: ");
		scanf("%s", &sv[i].msv);
		printf("Nhap ten sinh vien: ");
		scanf("%s", &sv[i].ht);
		printf("Nhap tong diem: ");
		scanf("%f", &sv[i].td);
	}

	//In thong tin
	printf("Thong tin cac sinh vua nhap la:\n");
	printf("%15s|%15s|%10s", "Ma sinh vien", "Ho ten", "Tong diem");
	for (int i = 0; i < n; i++) {
		printf("\n%15s|%15s|%10.2f\t", sv[i].msv, sv[i].ht, sv[i].td);
		//Xep loai sinh vien
		if(sv[i].td >= 8) printf("Loai gioi");
		else if(sv[i].td >= 7) printf("Loai kha");
		else printf("Loai trung binh");
	}	
}
