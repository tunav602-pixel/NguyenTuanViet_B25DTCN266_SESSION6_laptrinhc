#include <stdio.h>

int main( ){
	
	int N;
	int i = 1;
	int Tich;
	printf("Nhap n:");
	scanf("%d",&N);
	
	if(N<0 || N>10){
		printf("Loi roi!Nhap lai di");
	} else {
		for (i=1 ; i <=10 ; i++){
			Tich = N * i;
			printf (" %d x %d = %d\n",N,i,Tich);
			
		}
	}
}