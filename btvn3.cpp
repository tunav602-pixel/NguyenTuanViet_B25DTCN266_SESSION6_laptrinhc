#include <stdio.h>

int main ( ){
	
     long long Tong = 0;
     int N;
     int i = 1;
     
     printf("Nhap N:");
     scanf("%d",&N);
     if( N <0){
           printf("Loi nhap so N");  
		   return 1;   		
		 } else {
		 	 while ( i <=N){ // không thỏa mãn điều kiện thì thoát while
		 	 Tong += i;
		 	 ++i;
		 }
		} printf("Tong = %lld\n",Tong);
	}
		 