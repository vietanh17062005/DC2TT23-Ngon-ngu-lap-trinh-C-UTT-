#include <stdio.h>
#include <math.h>

int ucln(int a, int b){
   //neu a hoac b = 0 thi ucln la so con lai
   if(a == 0 || b == 0){
      return a + b;
   }
   while(a != b){
      if(a > b){
         a = a - b; //Thay gia tri so lon hon bang hieu 2 
      }
      else{
         b = b - a;
      }
   }
   return a; // b 
}

int bcnn(int a, int b){
   return a * b / ucln(a,b);} // a / ucln(a, b) * b 
int main(){
	int a,b;
	printf("Nhap hai so a va b: ");
	scanf("%d%d",&a,&b);
	printf("Uoc chung lon nhat cua hai so %d va %d la: %d\n",a,b,ucln(a,b));
	printf("Boi chung nho nhat cua hai so %d va %d la: %d",a,b,bcnn(a,b));
	return 0;
}