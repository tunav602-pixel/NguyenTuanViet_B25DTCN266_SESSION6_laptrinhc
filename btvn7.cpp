#include <stdio.h>

int main( ){
	int a,b;
	int UCLN = 1;
	printf("Nhap a:");
	scanf("%d",&a);
	printf("Nhap b:");
	scanf("%d",&b);
	
	int min = (a < b) ? a : b;
	
	for ( int i = 1 ; i <= min ; i ++){
		if ( a % i ==0 && b % i == 0){
		UCLN = i;
		}
	}
	printf(" UCLN = %d ",UCLN);
}