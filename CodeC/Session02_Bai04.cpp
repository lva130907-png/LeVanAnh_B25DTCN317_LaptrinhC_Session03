#include<stdio.h>
#include<math.h>

int main(){
	
	float DiemToan, DiemVan, DiemAnh;
	printf("Hay nhap lan luot diem toan, diem van , diem anh cua ban: ");
	scanf("%f%f%f",&DiemToan, &DiemVan, &DiemAnh);
	
	float TongDiem = DiemToan+DiemVan+DiemAnh;
	float Diemtrungbinh = (DiemToan+DiemVan+DiemAnh)/3;
	
	printf("Tong Diem Toan, Van , Anh cua ban la : %.2f",TongDiem);
	printf("\nDiem trung binh cua ban la : %.2f",Diemtrungbinh);
}

