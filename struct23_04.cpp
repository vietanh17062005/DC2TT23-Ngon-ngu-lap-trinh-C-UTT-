// // Câu 16:
// #include <stdio.h>
// #include <string.h>
// struct nhanvien
// {
//     char manv[30];
//     char hoten[30];
//     char pb[30];
// };

// int main()
// {
//     struct nhanvien nv[5];

//     // Nhap thong tin nv
//     int i, n;
//     printf("Nhap so luong nhan vien: ");
//     scanf("%d", &n);
//     getchar();

//     for (int i = 0; i < n; i++)
//     {
//         printf("Nhap thong tin cua nhan vien thu %d: ", (i + 1));
//         fflush(stdin);
//         printf("\nNhap ma nhan vien: ");
//         gets(nv[i].manv);
//         printf("Nhap ten nhan vien: ");
//         gets(nv[i].hoten);
//         printf("Nhap phong ban: ");
//         gets(nv[i].pb);
//     }

//     // in thong tin
//     printf("\nDanh sach nhan vien vua nhap vao la: \n");
//     printf("%20s|%20s|%20s\n", "Ma nhan vien", "Ho ten", "Phong ban");

//     for (int i = 0; i < n; i++)
//     {
//         // printf("Nhan vien thu: %d", (i + 1));
//         // printf("\nMa nhan vien: %s\n", nv[i].manv);
//         // printf("Ho ten: %s\n", nv[i].hoten);
//         // printf("Phong ban: %s\n", nv[i].pb);
//         printf("%20s|%20s|%20s\n", nv[i].manv, nv[i].hoten, nv[i].pb);
//     }

//     printf("\nNhan vien phong ke toan la: \n");
//     for (int i = 0; i < n; i++)
//     {
//         if (strcmp(nv[i].pb, "Ke toan") == 0)
//         {
//             // printf("\nMa nhan vien: %s\n", nv[i].manv);
//             // printf("Ho ten: %s\n", nv[i].hoten);
//             // printf("Phong ban: %s\n", nv[i].pb);
//             printf("%20s|%20s|%20s\n", nv[i].manv, nv[i].hoten, nv[i].pb);
//         }
//     }
// }

// Tạo hàm đệ quy để tính giá trị của n!
#include <stdio.h>
int giaithua(int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }
    return n * giaithua(n - 1);
}
int main()
{
    int a;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Giai thua cua so vua nhap la: %d\n", giaithua(a));
}

// 5!

// 1! = 1
// 2! = 2*1
// 3! = 3*2*1
// 4! = 4*3*2*1
// 5! = 5*4*3*2*1