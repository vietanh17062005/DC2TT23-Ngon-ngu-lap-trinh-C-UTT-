#include<stdio.h>

void nhapmang(int a[],int n) {
	for(int i=0; i<n; i++) {
		printf("Gia tri phan tu a[%d] la: ",i);
		scanf("%d",&a[i]);
	}
}
void xuatmang(int a[],int n) {
	for(int i=0; i<n; i++) {
		printf("%d\t",a[i]);
	}
}
void max(int a[],int n) {
	int max = a[0];
	for(int i=0; i<n; i++) {
		if (max < a[i])
			max = a[i];
	}
	printf("\nSo lon nhat trong mang la: %d ",max);
}

void tangdan(int a[],int n) {
	int tg;
	for(int i=0; i<n; i++) {
		for(int j= i+1; j<n; j++) {
			if (a[i]>a[j]) {
				tg = a[i];
				a[i] = a[j];
				a[j] = tg;
			}
		}
	}
}
int main() {
	int a[100];
	int n;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&n);
	nhapmang(a,n);
	xuatmang(a,n);
	max(a,n);
	tangdan(a,n);
	printf("\nMang tang dan la: ");
	xuatmang(a,n);
}