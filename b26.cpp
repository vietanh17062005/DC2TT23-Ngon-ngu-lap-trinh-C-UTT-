// Tính tổng S = 1 + 2 + … + n, n nhập từ bàn phím
#include <stdio.h>
int main()
{
  int n;
  printf("Nhap n: ");
  scanf("%d", &n);

  int tong = 0;
  for (int i = 1; i <= n; i++)
  {
    tong += i;
  }
  printf("Tong = %d", tong);
}

// i = 1, tong = 0
// 0+1 = 1
// i = 2, tong = 1
// 1+2 = 3
// i = 3, tong = 3
// 3+3 = 6
// i=4, tong = 6
// 6+4=10
// i=5
// tong = 10
// 10+5=15
