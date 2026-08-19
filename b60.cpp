#include<stdio.h>
#include<string.h>
int doixung(char s[]){
	int i;
	int n = strlen(s);
	for(i=0;i<n;i++)
	{
		if(s[i]!=s[n-1-i]) return 0;
	}
	return 1;
}
int main()
{
	char xau[30];
	printf("Nhap chuoi: ");
	gets(xau);
	printf("Xuat chuoi: %s",xau);
	if(doixung(xau)==1)
	printf("\nChuoi doi xung");
	else printf("\nChuoi khong doi xung");
}