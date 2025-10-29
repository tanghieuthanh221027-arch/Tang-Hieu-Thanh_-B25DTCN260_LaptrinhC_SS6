#include <stdio.h>
int main (){
	int a , b ;
	printf("Nhap 2 so a va b :");
	scanf("%d %d" , &a , &b);
	if(a < 0 || b < 0){
		printf("So khong hop le , moi nhap lai.");
		return 0 ; 
	}
	int x = a , y = b ;
	while (x != y){
		if(x > y){
			x = x - y;
		}else {
			y = y - x;
		}
	}
	printf("UCLN cua %d va %d la : %d\n", a , b , x);
	int BCNN = (a * b) / x ;
	printf("BCNN cua %d va %d la : %d", a , b , BCNN);
	return 0 ; 
	
}
