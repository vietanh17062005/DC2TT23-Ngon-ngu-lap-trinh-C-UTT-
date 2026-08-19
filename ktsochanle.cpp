#include<stdio.h>
int main()
{
	int so;
	printf("Nhap so: ");
	scanf("%d",&so);
	if(so%2 == 0)
	printf("So chan", so);
	else printf("So le", so);
}