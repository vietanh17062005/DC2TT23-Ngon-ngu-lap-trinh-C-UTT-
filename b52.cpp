#include<stdio.h>
int main() {

   int n,i,j,a[10][10];
   int sum = 0;
   printf("Nhap so hang cua ma tran: ");
   scanf("%d", &n);
   printf("Nhap so cot cua ma tran: ");
   scanf("%d", &n);
   //Nhap cac phan tu cua ma tran m x n
   printf("\nNhap ma tran: \n");
   for (i = 0; i < n; i++) {
      for (j = 0; j < n; j++) {
         printf("Nhap phan tu a[%d][%d] : ", i, j);
         scanf("%d", &a[i][j]);
      }
   }
   
    // a. Đưa ra các phần tử trên đường chéo chính
    printf("Cac phan tu tren duong cheo chinh: ");
    for (int i = 0;i<n; i++) {
        printf("%d ", a[i][i]);
    }
    printf("\n");
   
   // b. Tính tổng các phần tử trên đường chéo chính
   for (i = 0; i < n; i++) {
      for (j = 0; j < n; j++) {
         if (i == j)
            sum = sum + a[i][j];
      }
   }
   printf("Tong duong cheo cua ma tran la: %d", sum);
   
   // c. Đưa ra các phần tử trên đường chéo phụ
    printf("\nCac phan tu tren duong cheo phu: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i][n - 1 - i]);
    }
    printf("\n");
}