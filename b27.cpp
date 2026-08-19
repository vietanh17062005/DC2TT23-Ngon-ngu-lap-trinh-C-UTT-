#include<stdio.h>
int main()
{
  int n;
  int tich = 1;{
     printf("Nhap vao so n: ");
     scanf("%d", &n);
	}
	for(int i = 1; i <= n; i++){
    tich *= i;
  }
  printf("Tich cua 1 x 2 x ... x %d la: %d",n, tich);
}