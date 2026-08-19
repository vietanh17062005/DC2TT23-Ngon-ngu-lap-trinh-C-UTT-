#include <stdio.h>
int main()
{
    int x, n;
    float tong = 10.0;

    printf("Nhap n: ");
    scanf("%d", &n);
    do
    {
        printf("Nhap x: ");
        scanf("%d", &x);
        if (x == 0)
        {
            printf("Nhap lai x: ");
            scanf("%d", &x);
        }
    } while (x == 0);

    for (int i = 2; i <= n; i++)
    {
        tong += (float)i / x;
    }
    printf("Tong = %.2f", tong);
}