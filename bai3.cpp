#include <stdio.h>
int main (){
	int N ;
	int sum = 0 ;
	printf("Nhap N :");
	scanf("%d" , &N);
	if(N < 1) {
		printf("So khong hop le\n");
		return 0 ;
	} 
	for(int i = 0 ; i <= N ; i++){
		sum += i ;
    }
    	printf("Tong cac so tu 1 den %d :%d \n" , N , sum );
	return 0 ; 
}

