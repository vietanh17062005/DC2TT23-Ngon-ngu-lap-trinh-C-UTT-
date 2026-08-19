#include<stdio.h>
void nhapmang(int a, int n)
{
	int i;
	for(int i = 0; i < n; i++){
		printf("Nhap phan tu thu %d",i);
		scanf("%d",&a[i]);
	}
}
void xuatmang(int *a, int n)
{
	int i;
	for(int i = 0; i < n; i++){
		printf("%4d",*(a+i));
	}
}
main()
{
	int n;
	printf("Nhap sl n = ");
	scanf("%d",&n);
	nhapmang(a,n);
	xuatmang(a,n);
}