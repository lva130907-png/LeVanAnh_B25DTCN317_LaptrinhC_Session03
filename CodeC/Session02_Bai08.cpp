#include<stdio.h>
#include<math.h>

int main(){
	int n;
	printf("Hay nhap mot so nguyen co 4 chu so : ");
	scanf("%d",&n);
	
	int a,b,c,d;
	a = n%10;
	b = n/10 %10;
	c = n/100 %10;
	d = n/1000;
	
	int nghichdao;
	nghichdao = a*1000 + b*100 + c*10 + d;
	
	printf("So nghich dao la: %d",nghichdao);
}

