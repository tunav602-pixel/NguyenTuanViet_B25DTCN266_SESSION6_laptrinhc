#include <stdio.h>

int main( ){
	

	int a,b,c;
	printf("Nhap so a:");
	scanf("%d",&a);
	
	printf("Nhap so b:");
	scanf("%d",&b);
	
	tab:
	printf("Chuc nang menu:\n 1.Tong 2 so \n 2.Hieu 2 so \n 3.Tich 2 so \n 4.Hieu 2 so \n 5.Thoat \n Lua chon cua ban :");
	scanf("%d",&c);
	if(c<0 || c>5){
		printf(" 1 den 5 thoi ma oi");
	}else{
	switch (c){
		case 1: // Tong hai so
		   int Tong;
		   Tong = a + b;
		   printf("Tong a + b = %d\n",Tong);
		   	goto tab;
		break;
		case 2: // Hieu hai so
		   int Hieu;
		   Hieu = (a > b) ? (a - b) :(b - a);
		   printf("Hieu 2 so a va b = %d",Hieu);
		goto tab;
		   break;
		case 3: // Tich hai so
		   int Tich;
		   Tich = a * b;
		   printf(" Tich 2 so a va b = %d", Tich);
		goto tab;
		   break;
		case 4: // thuong hai so
		   int Thuong;
		   if ( b == 0 ){
		   	printf("Khong the chia cho 0");
		   }else{
		   Thuong = a / b;
		   printf("Thuong 2 so a va b = %d",Thuong);
		    goto tab;
		   } break;
		
		case 5:
			for (c = 1 ; c <= 5 ; c){
			goto tab;}
			break;
			default:
				//typedef scanf("%d",&c); Lua chon cua ban
		break;
			
	}
}
}