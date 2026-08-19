#include<stdio.h>
struct nhanvien {
	char manv[100];
	char ht[100];
	int tuoi;
};
int main() {
	struct nhanvien nv[5];
	int i,n;
	printf("Nhap so luong nhan vien: ");
	scanf("%d",&n);
	for(i=0; i<n; i++) {
		fflush(stdin);
		printf("Nhap ho ten: ");
		gets(nv[i].ht);
		printf("Nhap ma nhan vien: ");
		scanf("%s",&nv[i].manv);
		printf("Nhap tuoi: ");
		scanf("%d",&nv[i].tuoi);
	}
// Xuat thong tin
	printf("%15s|%15s|%8s\n","Ho ten","Ma nhan vien","Tuoi");
	for(i=0; i<n; i++)
		printf("%15s|%15s|%8d\n",nv[i].ht,nv[i].manv,nv[i].tuoi);

	printf("\nNhan vien nghi huu la:\n");
	for(i=0; i<n; i++)
		if (nv[i].tuoi>=55)
			printf("%15s|%15s|%8d\n",nv[i].ht,nv[i].manv,nv[i].tuoi);
}