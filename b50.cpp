#include<stdio.h>
int main(){
	int i,n;
	printf("Nhap so luong: ");
	scanf("%d",&n);
	int a[i];
	for (i = 0; i<n; i++){
		printf("Nhap so nguyen thu %d: ",i+1);
		scanf("%d", &a[i]);
}
//tinh trung binh cong
int sumkhongam = 0;
int dem = 0;
for(i = 0; i < n; i++){
	if(a[i]>=0){
		sumkhongam += a[i];
            dem++;
	}
}
//tinhtrungbinhcongbanglenh(double)
double tbc = 0;
if (dem > 0){
tbc = (double)sumkhongam/dem;
}
//demsole
int sole = 0;
for(i = 0; i<n; i++){
	if(a[i] % 2 != 0){
		sole++;
	}
}
    printf("Trung binh cong cac so khong am: %.2f\n", tbc);
    printf("So luong so le: %d\n", sole);
    return 0;
}