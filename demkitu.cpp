#include<stdio.h>
#include<string.h>
int main(){ 
    char chuoi[50];
    printf("Nhap vao chuoi ky tu: "); 
    gets(chuoi);
    char kitu;
    printf("Nhap vao ky tu muon tim: "); 
    scanf("%c",&kitu);
    int dem = 0;
    for(int i = 0; i < strlen(chuoi); i++){
        if(chuoi[i]== kitu){
            dem++;
        }
    }
    if(dem>0){
        printf("So lan xuat hien cua ky tu %c trong chuoi la: %d",kitu, dem);
    }
	int sokitu = strlen(chuoi);
    printf("\nSo ky tu co trong chuoi la: %d", sokitu); 
}