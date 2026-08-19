#include<stdio.h>
#include<string.h>

typedef struct {
	char masach[20],tensach[20],tacgia[20];
	int nxb;

} Sach;
int main() {
	Sach s[50];
	int i, n;
	printf("Nhap n = ");
	scanf("%d", &n);
	printf("Nhap thong tin sach: \n");
	for(i = 0; i < n; i++) {
		fflush(stdin);
		printf("Nhap ma sach: ");
		gets(s[i].masach);
		printf("Nhap ten sach: ");
		gets(s[i].tensach);
		printf("Nhap tac gia: ");
		gets(s[i].tacgia);
		printf("Nhap nam xuat ban: ");
		scanf("%d",&s[i].nxb);
	}
	
	//xuat thong tin
	for(i = 0; i < n; i++) {
		printf("\nMa sach: %s",s[i].masach);
		printf("\nTen sach: %s",s[i].tensach);
		printf("\nTac gia: %s",s[i].tacgia);
		printf("\nNam xuat ban: %d",s[i].nxb);
	}
	//tim va in sach tin dai chuong
	printf("\nds tin dai cuong\n");
	for(i = 0; i < n; i++) {
		if (strcmp(s[i].tensach, "Tin dai cuong") == 0) {
			printf("\nMa sach: %s",s[i].masach);
			printf("\nTen sach: %s",s[i].tensach);
			printf("\nTac gia: %s",s[i].tacgia);
			printf("\nNam xuat ban: %d",s[i].nxb);
		}
	}
}
