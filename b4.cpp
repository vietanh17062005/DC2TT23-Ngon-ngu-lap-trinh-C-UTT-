#include <stdio.h>

void thuaSNT(int n) {
    // In ra các thừa số nguyên tố của số n
    int i;
    for (i = 2; i <= n; i++) {
        while (n % i == 0) {
            printf("%d ", i);
            n /= i;
            if (n > 1) printf("x ");
        }
    }
}

int main() {
    int so;
    printf("Nhap so nguyen can phan tich: ");
    scanf("%d", &so);
    
    printf("Phan tich thanh cac thua so nguyen to: ");
    thuaSNT(so);
    
    return 0;
}
