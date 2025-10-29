#include <stdio.h>
int main (){
	int N , i ;
		printf("Nhap N :") ;
		scanf("%d" , &N);
		if (N < 1 || N > 10){
			printf("So khong hop le\n");
		    return 0 ;
		}
		for (i = 1 ;i <= 10 ; i++ ){
			printf("%d x %d = %d\n" , N , i , N * i);
		}
		return 0 ; 
	}
