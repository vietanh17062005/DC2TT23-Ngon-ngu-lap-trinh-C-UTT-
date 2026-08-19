//Viết chương trình nhập vào n. Tính A = √1 + √2 + ⋯ + √𝑛
#include<stdio.h>
#include<math.h>
int main()
{
	int n;
	printf("Nhap n = ");
	scanf("%d",&n);
	float tong = 0;
	for(int i = 1 ;i<=n ; i++){
		tong = tong + sqrt(1.0*i);
	}
	printf("Tong = %.2f",tong);
}