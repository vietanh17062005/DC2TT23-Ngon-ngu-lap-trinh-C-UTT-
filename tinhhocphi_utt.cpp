#include<stdio.h>
int main(){
	int nam = 0;
	int hocphi = 520000;
	while(hocphi < 1000000){
		hocphi = hocphi * 1.1;
		nam++;
		printf("Sau %d nam, hoc phi la: %d\n", nam, hocphi);
	}
	printf("\n=> Sau %d nam thi hoc phi vuot qua 1.000.000 VND/tin", nam);
}