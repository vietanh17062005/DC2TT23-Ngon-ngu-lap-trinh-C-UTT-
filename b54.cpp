#include <stdio.h>
#include <stdlib.h>

void nhapMang(float arr[], int n) {
    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%f", &arr[i]);
    }
}

void xuatMang(float arr[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%f ", arr[i]);
    }
    printf("\n");
}

void sapXepMang(float arr[], int n) {
    float *am = (float *)malloc(n * sizeof(float));
    float *khong = (float *)malloc(n * sizeof(float));
    float *duong = (float *)malloc(n * sizeof(float));
    int amCount = 0, khongCount = 0, duongCount = 0;

    // Phân loại các phần tử
    for(int i = 0; i < n; i++) {
        if(arr[i] < 0) {
            am[amCount++] = arr[i];
        } else if(arr[i] == 0) {
            khong[khongCount++] = arr[i];
        } else {
            duong[duongCount++] = arr[i];
        }
    }

    // Gộp lại thành mảng đã sắp xếp
    int index = 0;
    for(int i = 0; i < amCount; i++) {
        arr[index++] = am[i];
    }
    for(int i = 0; i < khongCount; i++) {
        arr[index++] = khong[i];
    }
    for(int i = 0; i < duongCount; i++) {
        arr[index++] = duong[i];
    }

    // Giải phóng bộ nhớ
    free(am);
    free(khong);
    free(duong);
}

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    float *arr = (float *)malloc(n * sizeof(float));

    nhapMang(arr, n);
    printf("Mang truoc khi sap xep: ");
    xuatMang(arr, n);

    sapXepMang(arr, n);

    printf("Mang sau khi sap xep: ");
    xuatMang(arr, n);

    free(arr);
    return 0;
}