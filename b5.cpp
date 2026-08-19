//Viết chương trình liệt kê tất cả các số nguyên tố nhỏ hơn n cho trước
#include<stdio.h>
int snt(int n)
{
	int kt = 0;
	for (int i=2;i<n;i++){
	if (n%i==0){
		kt = 1;
		break;
	}
}
	return kt;
}
int main()
{
	int n;
	printf("Nhap n: ");
	scanf("%d",&n);
	printf("%d so nguyen to dau tien la: ",n);
	int dem = 0;
	for(int i = 2;i<100;i++){
		if(snt(i)==0){
		printf("%d ",i);
		dem = dem + 1;	
	}
	if(dem==n)
	break;	
	}
}