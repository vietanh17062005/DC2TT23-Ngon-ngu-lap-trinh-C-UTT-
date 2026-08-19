// Viết chương trình giải bài toán cổ: “100 con trâu, 100 bó cỏ. Trâu đứng ăn
// năm, trâu nằm ăn ba, lụ khụ trâu già ba con một bó”. Tìm số trâu đứng, trâu nằm,trâu
// già
#include <stdio.h>

int main()
{
    int x, y, z;

    // Duyệt từng giá trị của x và y
    for (x = 1; x <= 100; x++)
    {
        for (y = 1; y <= 100; y++)
        {
            z = 100 - x - y;
            // Kiểm tra điều kiện phương trình thứ hai
            if (5 * x + 3 * y + z / 3.0 == 100)
            {
                // Nếu tìm được giải pháp thỏa mãn, in ra và kết thúc chương trình
                printf("So trau dung la: %d\n", x);
                printf("So trau nam la: %d\n", y);
                printf("So trau gia la: %d\n", z);
                return 0;
            }
        }
    }

    // Nếu không tìm thấy giải pháp thỏa mãn
    printf("Khong tim thay giai phap phu hop.\n");

    return 0;
}

// #include <stdio.h>
// int main()
//{
//	int x, y, z;
//	for (x = 1; x < 100; x++)
//        for (y = 1; y < 100; y++)
//            for (z = 1; z < 100; z++) {
//                 if ((x + y + z == 100) && (15*x + 9*y + z == 300))
//                     printf("(%d %d %d)\n", x, y, z);
//             }
//
//     return 0;
// }
