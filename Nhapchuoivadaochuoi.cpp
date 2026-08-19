#include<stdio.h>
#include<string.h>
int main()
{
	char chuoi1[30];
	char chuoi2[50];
	printf("Nhap chuoi 1: ");
	gets(chuoi1);
	printf("Nhap chuoi 2: ");
	gets(chuoi2);
	printf("So sanh hai chuoi: ");
	int a = strcmp(chuoi1,chuoi2);
	if (a==0) printf("\nBang nhau");
	else if(a>0) printf("\n%s > %s", chuoi1,chuoi2);
	else printf("\n%s < %s", chuoi1,chuoi2);
}