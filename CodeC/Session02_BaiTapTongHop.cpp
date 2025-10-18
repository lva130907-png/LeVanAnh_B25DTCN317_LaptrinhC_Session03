#include<stdio.h>
#include<math.h>

int main(){
	int a,b;
	printf("Nhap so nguyen duong a>0 : ");
	scanf("%d",&a);
	
	printf("Nhap so nguyen duong b>0 : ");
	scanf("%d",&b);
	
	float S = (sqrt(pow(a,2)+pow(b,2)))/(a+b)+(sqrt(a)+sqrt(b))/(a*b);
	printf("Bieu thuc bang: %.2f",S);
	
}

