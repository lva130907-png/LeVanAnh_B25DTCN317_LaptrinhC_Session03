#include<stdio.h>
#include<math.h>

int main(){
    int v;
	printf("Hay nhap so nguyen co 4 chu so : ");
	scanf("%d",&v);
	
    int t1=v/1000;
    int t2=v/100%10;
    int t3=v/10%10;
    int t4=v%10;
    
    int SUM = t1+t2+t3+t4;
	printf("Tong cua so nguyen %d ban vua nhap la : %d",v,SUM);
	
}

