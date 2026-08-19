#include<stdio.h>
int main()
{
	int n, gt;
	do{ 
	printf("Nhap n = ");
   	scanf("%d", &n);     
	} while(n<0);
	gt = 1;  
	for(int i = 1; i<=n; i++){
   	gt = gt * i;
	}
	printf("Giai thua = %d", gt);             
}