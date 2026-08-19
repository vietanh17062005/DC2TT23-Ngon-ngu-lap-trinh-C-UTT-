#include<stdio.h>
#include<string.h>

struct nhanvien {
	char ht[50];
	char manv[50];
	char pb[50];
};
int main() {
	struct nhanvien nv[5];
	int i,n;
	printf("Nhap vao so nhan vien: ");
	scanf("%d",&n);
	for(int i=0; i<n; i++) {
		fflush(stdin);
		printf("Nhap ten nhan vien: ");
		gets(nv[i].ht);
		printf("Nhap ma nhan vien: ");
		gets(nv[i].manv);
		printf("Nhap ten phong ban: ");
		gets(nv[i].pb);
		printf("\n");
	}
// In thong tin
	printf("%10s|%10s|%10s","Ten NV","Ma NV","Phong ban");
	for(int i=0; i<n; i++)
		printf("\n%10s|%10s|%10s",nv[i].ht,nv[i].manv,nv[i].pb);

// Sap xep
	for(int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (strcmp(nv[i].ht, nv[j].ht) > 0) {
				struct nhanvien a = nv[i];
				nv[i] = nv[j];
				nv[j] = a;
			}
		}
	}
	printf("\nDanh sach nhan vien sau khi sap xep theo ho ten:");
	for(int i=0; i<n; i++)
		printf("\n%10s|%10s|%10s",nv[i].ht,nv[i].manv,nv[i].pb);
}