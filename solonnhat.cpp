#include<stdio.h>
int main()
{
	int a, b, c;
	printf("Nhap 3 so a, b, c: ");
	scanf("%d%d%d", &a,&b,&c);
	if (a>b && a>c){
	printf("So lon nhat la %d", a);
	}
	else if (a>b && a<c){
	printf("So lon nhat la %d",c);}
	else printf("So lon nhat la: %d ", b);
}