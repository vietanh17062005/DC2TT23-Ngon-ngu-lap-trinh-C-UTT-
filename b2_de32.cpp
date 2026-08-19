#include<stdio.h>
#include<string.h>
struct nhanvien{
	char ht[100];
	char ma[100];
	char pb[100];
};
int main()
{
	struct nhanvien nv[5];
	int i,n;
	printf("Nhap so luong nhan vien: ");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		fflush(stdin);
		printf("Nhap ten nhan vien: ");
		gets(nv[i].ht);
		printf("Nhap ma nhan vien: ");
		gets(nv[i].ma);
		printf("Nhap ten phong ban: ");
		gets(nv[i].pb);
}

// In
printf("%15s|%15s|%15s","Ten","Ma NV","Phong ban");
for(int i=0; i<n; i++)
printf("\n%15s|%15s|%15s",nv[i].ht,nv[i].ma,nv[i].pb);

//Phonng ke toan
printf("\nDS nhan vien phong ke toan:");
for (int i = 0; i < n; i++) {
        if (strcmp(nv[i].pb,"Ke toan") == 0)
        printf("\n%15s|%15s|%15s",nv[i].ht,nv[i].ma,nv[i].pb);    
}}