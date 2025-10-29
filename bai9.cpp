#include<stdio.h>
int main (){
	int choice ;
	int a , b , c ; 
	int entered = 0 ;
	do {
		printf("     Menu     \n");
	    printf("1. Nhap 3 so bat ky \n");
	    scanf("%d %d %d" , a , b ,c );
	    printf("2. Tong 3 so \n");
	    printf("3. Trung binh cong 3 so \n");
	    printf("4. So nho nhat \n");
	    printf("5. So lon nhat \n");
	    printf("6. Thoat \n");
	    printf("Lua chon cua ban : \n");
	    scanf("%d" , &choice);
	    
	    switch (choice){
	    	case 1 : {
	    		printf("Nhap 3 so :");
	    		scanf("%d %d %d", &a , &b , &c );
	    		entered = 1 ;
				break;
			}
			case 2 :{
				if(!entered){
					printf("Vui long nhap 3 so truoc \n");
				}else {
					printf("%d", a+b+c);
				}
				break;
			}
			case 3 :{
				if(!entered){
					printf("Vui long nhap 3 so truoc \n");
				}else {
					printf("%d",(a+b+c)/3);
				}
				break;
			}
			case 4 :{
				if(!entered){
					printf("Vui long nhap 3 so truoc \n");
				}else {
					int min = a ;
					if(b < min) min = b ;
					if(c < min) min = c ;
					printf("So nho nhat : %d\n" , min);
				}
				break;
			}
			case 5:{
				if(!entered){
					printf("Vui long nhap 3 so truoc \n");
				}else {
					int max = a ;
					if(b > max) max = b ;
					if(c > max) max = c ;
					printf("So lon  nhat : %d\n" , max);
				}
				break;
			}
			case 6 :{
				printf("Thoat chuong trinh");
				break;
			}
			default :{
				printf("So khong hop le ");
				break;
			}
		}	
	} while (choice != 6) ;
	return 0 ;
	
}
