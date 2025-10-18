#include<stdio.h>
#include<math.h>

int main(){
	int a,b;
	printf("Hau nhap lan luot 2 so nguyen duong a va b: ");
	scanf("%d%d",&a,&b);
	
	float S = (sqrt(a+sqrt(b+1)))+(sqrt(b+sqrt(pow(a,2)+pow(b,2))));
	printf("Ket qua cua bieu thuc la: %.2f",S);
	
}

