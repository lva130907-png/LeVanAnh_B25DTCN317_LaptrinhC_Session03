#include<stdio.h>
#include<math.h>

int main(){
	float Celsius, Fahrenheit;
	printf("Nhap nhiet do cua Celsius :");
	scanf("%f",&Celsius);
	printf("\nNhiet do cua Celsius la: %.2f",Celsius);
    Fahrenheit = (Celsius * 9)/5 + 32;
    printf("\nChuyen doi : %.2f",Fahrenheit);
    
    return 0;
}

