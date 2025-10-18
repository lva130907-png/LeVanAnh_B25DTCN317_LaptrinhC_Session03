#include<stdio.h>
#include<math.h>

int main(){
	double r,Chuvi,Dientich;
	
	printf("Hay nhap ban kinh hinh tron r : ");
	scanf("%lf",&r);
	
	Chuvi = 2 * M_PI * r;
	Dientich = M_PI* pow(r,2);
	printf("Chu vi hinh tron la: %.2lf",Chuvi);
	printf("\nDien tich hinh tron la: %.2lf",Dientich);
}

