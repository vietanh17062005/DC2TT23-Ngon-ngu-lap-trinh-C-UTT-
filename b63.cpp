#include<stdio.h>

struct sinhvien {
	char msv[50];
	char ht[50];
	float td;
	int ns;
};

int main() {
	struct sinhvien sv[5];
	int i,n;
	printf("Nhap so sinh vien: ");
	scanf("%d",&n);
	
	for(int i = 0; i < n; i++) {
		printf("Nhap thong tin sinh vien thu %d: \n", i + 1);
		fflush(stdin);
		printf("Nhap ho ten: ");
		gets(sv[i].ht);
		printf("Nhap ma sinh vien: ");
		scanf("%s", &sv[i].msv);
		printf("Nhap tong diem: ");
		scanf("%f", &sv[i].td);
		printf("Nhap nam sinh: ");
		scanf("%d",&sv[i].ns);	
	}
//Xuat thong tin
	printf("%15s|%15s|%10s|%10s\n","Ho ten", "Ma sinh vien", "Nam sinh", "Tong diem");
	for (int i = 0; i < n; i++) {
		printf("%15s|%15s|%10d|%10.2f\n",sv[i].ht, sv[i].msv, sv[i].ns, sv[i].td);
//		if(sv[i].td >= 8)
//			printf("Hoc sinh gioi\n");
//		else if (sv[i].td >= 7)
//			printf("Hoc sinh kha\n");
//		else printf("Hoc sinh TB\n");
	}
	
// Sinh vien co diem cao nhat
	int ln;
	float max = sv[0].td;
	for(int i = 0; i < n; i++) {
		if(max < sv[i].td) {
			max = sv[i].td;
			ln = i;
		}
	}
	printf("\nSinh vien co tong diem lon nhat:\n");
	printf("%15s|%15s|%10s|%10s\n","Ho ten", "Ma sinh vien", "Nam sinh", "Tong diem");
	printf("%15s|%15s|%10d|%10.2f\n", sv[ln].ht, sv[ln].msv, sv[ln].ns, sv[ln].td);

//	Sinh vien do tren 17 diem
	printf("\nSinh vien do:\n");
	for(int i=0; i<n; i++) {
		if(sv[i].td >= 17)
			printf("%15s|%15s|%10d|%10.2f\n", sv[i].ht, sv[i].msv, sv[i].ns, sv[i].td);
	}
	
//SV tren 20 tuoi
	int nam;
	printf("Nhap nam hien tai: \n");
	scanf("%d", &nam);

	printf("\nDach sach sinh vien duoi 20 tuoi: \n");
	printf("%15s|%15s|%10s|%10s\n","Ho ten", "Ma sinh vien", "Nam sinh", "Tong diem");
	for(i = 0; i < n; i++) {
		if(nam - sv[i].ns <= 20) {
			printf("%15s|%15s|%10d|%10.2f\n",sv[i].ht, sv[i].msv, sv[i].ns, sv[i].td);
		}
	}
}
