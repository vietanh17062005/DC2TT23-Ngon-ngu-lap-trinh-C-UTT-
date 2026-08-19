#include<stdio.h>
int main()
{
	int a, b;
	printf("Nhap hai so tu nhien a va b: ");
	scanf("%d%d", &a,&b);
	if (a>=0 && b>=0){
		if (a == 0 && b == 0) {
		printf("Khong ton tai UCLN va BCNN");}
			else if (a==0 || b == 0){
			printf("Khong co BCNN, UCLN = %d", (a==0) ? b : a);}
				else{int bc = a*b;
				while (a!=b){
					if (a>b){
						a = a - b;
					} else b = b - a;
				}
				printf("UCLN = %d\n",a);
				printf("BCNN = %d\n",bc);}
			}
		}