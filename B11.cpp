#include<stdio.h>
int main()
{
	int a,b;
	int c = 1;
	printf("Nhap vao hai so a va b: ");
	scanf("%d%d", &a,&b);
	int s = (a-b < 0) ? b:a;
	for (int i = 1; i<s; i++){
		if(a %i == 0 && b %i == 0 && i>c){
			c = i;
		}
	}
	printf("Uoc chung lon nhat cua %d va %d la: %d\n", a,b,c);
	return 0;
}