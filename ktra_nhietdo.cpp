#include <stdio.h>
int main ()
{
	int c;
	printf("Nhiet do: ");
	scanf("%d", &c);
	if (c<0) printf("Dong bang");
	else if (c<10) printf("Rat lanh");
	else if (c<20) printf("Lanh");
	else if (c<30) printf("Binh thuong");
	else if (c<40) printf("Nong");
	else if (c>40) printf("Rat nong");
}