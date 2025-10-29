#include <stdio.h>
int main (){
	int choice ;
	float a , b ;
	printf("Nhap hai so a va b :");
	scanf("%f %f" , &a , &b);
	do {
		printf("     Menu     \n");
		printf("1. Tong 2 so  \n");
		printf("2. Hieu 2 so  \n");
		printf("3. Tich 2 so  \n");
		printf("4. Thuong 2 so  \n");
		printf("5. Thoat \n");
		printf("Lua chon cua ban : ");
		scanf("%d" , &choice );
		
		switch(choice) {
			case 1 :{
				printf("%.2f + %.2f = %.2f\n", a , b , a+b);
				break;
			}
			case 2 :{
				printf("%.2f - %.2f = %.2f\n", a , b , a-b);
				break;
			}
			case 3 :{
				printf("%.2f x %.2f = %.2f\n", a , b , a*b);
				break;
			}
			case 4 :{
				if (b != 0){
					printf("%.2f / %.2f = %.2f\n", a , b , a/b);
				}else {
					printf("Khong the chia cho 0\n");
				}
				break;
			}
			case 5 :{
				printf("Thoat chuong trinh.\n");
				break;
			}
			default :
				printf("So khong hop le\n");
				
		}
			
	}while ( choice != 5);
	return 0 ;
}
