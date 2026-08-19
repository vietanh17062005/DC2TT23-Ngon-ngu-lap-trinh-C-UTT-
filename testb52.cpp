#include <stdio.h>

int main() {
    int n;
    printf("Nhap so hang/cot cua ma tran vuong: ");
    scanf("%d", &n);

    int matrix[n][n];
    printf("Nhập các phần tử của ma trận:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Nhập phần tử ở hàng %d, cột %d: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }

    // a. Đưa ra các phần tử trên đường chéo chính
    printf("Các phần tử trên đường chéo chính:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", matrix[i][i]);
    }
    printf("\n");

    // b. Tính tổng các phần tử trên đường chéo chính
    int sum_main_diagonal = 0;
    for (int i = 0; i < n; i++) {
        sum_main_diagonal += matrix[i][i];
    }
    printf("Tổng các phần tử trên đường chéo chính: %d\n", sum_main_diagonal);

    // c. Đưa ra các phần tử trên đường chéo phụ
    printf("Các phần tử trên đường chéo phụ:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", matrix[i][n - 1 - i]);
    }
    printf("\n");

    return 0;
}
