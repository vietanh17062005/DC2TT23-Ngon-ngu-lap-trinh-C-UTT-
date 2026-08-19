// #include <stdio.h>

// int main()
// {
//     int n = 5;
//     for (int i = 1; i < n; i++)
//     {
//         printf("%d. Xin chao\n", i);
//         //     for(i=a; i<=b;i++)
//         // b-a+1
//     }
// }

// #include <stdio.h>
// int main()
// {
//     int a, phandu;
//     printf("Nhap a: ");
//     scanf("%d", &a);
//     printf("So dao nguoc cua a la ");
//     while (a > 0)
//     {
//         phandu = a % 10;
//         a = a / 10;
//         printf("%d", phandu);
//     }
// }
// 1.phandu = 369 /10 = 36 dư 9 lấy 9
// 2.a = 369/10 = 36 lấy 36
// 3.In: 9
// 1.phandu = 6
// 2.a = 36/10 = 3
// 3.In 6
// 1.phandu = 3
// 2.a=0
// 3.In 3
// KQ = 963

// do ... while
#include <stdio.h>
int main()
{
    int a = 1;
    while (a > 0)
    {
        a++;
        printf("%d\n", a);
        printf("Hello");
    }
}