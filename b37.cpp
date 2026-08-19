#include<stdio.h>
int main()
{
	int n;
	printf("Nhap n = ");
	scanf("%d",&n);
	float tong = 100;
	for(int i = 1; i <= n; i++){
		tong = tong + (float)1/(i*(i+1));
	}
	printf("Tong = %.2f",tong);
}