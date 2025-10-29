#include <stdio.h>
int main (){
	int n, i ;
	if (i < 1 || i > 9) {
		printf("So khong hop le");
		return 0 ;
	}
	for ( i = 1 ; i <= 9 ; i++){
		printf("Bang cuu chuong %d :\n" , i);
		for( n = 1 ; n <= 10 ; n++){
	
		printf("%d x %d = %d\n" , n , i, n * i);
	}
	}
	return 0 ;
	
}
