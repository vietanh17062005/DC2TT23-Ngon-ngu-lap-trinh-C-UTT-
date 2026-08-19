#include<stdio.h>
#include<string.h>

void chuoidoixung(char a[100], char b[100]) {
	strcpy(b,a); //sao chep a vao b
	strrev(b); //dao nguoc xau b
	if(strcmp(a,b)==0) //so sanh chuoi ban dau voi chuoi dao nguoc
		printf("%s la chuoi doi xung",a);
	else
		printf("%s khong phai chuoi doi xung",a);
}

void sosanhchuoi(char a[100], char b[100]) {
	if(strcmp(a,b)==0) //so sanh chuoi ban dau voi chuoi dao nguoc
		printf("\nHai chuoi giong nhau");
	else
		printf("\nHai chuoi khong giong nhau");
}

void saochepchuoi(char a[100], char b[100]) {
	strcpy(b,a); //sao chep a vao b
	printf("\nChuoi nguon: %s",a);
	printf("\nChuoi sao chep: %s",b);
}

void noichuoi(char a[100], char b[200]) {
	strcat(a,b);
	printf("\nChuoi ki tu sau khi ghep la: %s",a);
}

void daonguocchuoi(char a[100]) {
	strrev(a);
	printf("\nXau dao nguoc la: %s",a);
}

void chuyenhoasangthuong(char a[100]) {
	strlwr(a);
	printf("\nChuoi viet thuong la: %s ",a);
}

void chuyenthuongsanghoa(char a[100]) {
	strupr(a);
	printf("\nChuoi viet hoa la: %s ",a);
}

void demkitu(char a[100]) {
	int dem = 0;
	for (int i = 0; i < strlen(a); i++) {
		if(a[i] == 'x')
			dem++;
	}
	printf("So lan ki tu x xuat hien la: %d",dem);
}

void demdaucach(char a[100]) {
	int dem = 0; 
	for (int i = 0; i < strlen(a); i++) {
		if(a[i] == ' ')
			dem++;
	}
	printf("\nSo lan dau cach xuat hien la: %d",dem);
}
int main() {
	char a[100], b[100];
	printf("Nhap vao chuoi 1: \n");
	gets(a);
//	printf("Nhap vao chuoi 2: \n");
//	gets(b);
//	printf("\nSo ky tu trong xau la: %d", strlen(a));
//	sosanhchuoi(a,b);
//	saochepchuoi(a,b);
//	noichuoi(a,b);
//	daonguocchuoi(a);
//	chuyenhoasangthuong(a);
//	chuyenthuongsanghoa(a);
	demkitu(a);
	demdaucach(a);
}