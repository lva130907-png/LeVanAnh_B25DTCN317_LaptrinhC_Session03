#include<stdio.h>
#include<math.h>

int main(){
	int n;
	printf("Hay nhap gia tri cua n>1 : ");
	scanf("%d",&n);
	
	float A= (1.0/((n-1.0)*n))+(1.0/(n*(n+1.0)))+(1.0/((n+1.0)*(n+2.0)));
	printf("Ket qua la : %.5f",A);
}

