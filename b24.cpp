#include <stdio.h>

int main() {
    int tien;
    printf("Nhap so tien: ");
    scanf("%d",&tien);
    printf("Cac kha nang de co so tien %d VND la:\n", tien);
    int x, y, z;
    int dem = 0;

    // Duyệt từng trường hợp x (số tờ 10,000 VNĐ)
    for (x = 0; x <= tien/10000; x++) {
        // Duyệt từng trường hợp y (số tờ 20,000 VNĐ)
        for (y = 0; y <= tien/20000; y++) {
            // Duyệt từng trường hợp z (số tờ 50,000 VNĐ)
            for (z = 0; z <= tien/50000; z++) {
                if (10000 * x + 20000 * y + 50000 * z == tien) {
                    printf("Kha nang %d: %d to 10000 VND, %d to 20000 VND, %d to 50000 VND\n", dem++, x, y, z);
                }
            }
        }
    }
}

