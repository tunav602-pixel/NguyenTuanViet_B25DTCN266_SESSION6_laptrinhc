#include <stdio.h>

int main( ){
	int a,b;
	int BCNN = 0;
	printf("Nhap a:");
	scanf("%d",&a);
	printf("Nhap b:");
	scanf("%d",&b);
	
	int max = (a < b) ? a : b;
	\
	for ( int i = max ; ; i += max){
		if(i % a ==0 && i % b == 0){
			BCNN = i;
			break;
		}
	}
	printf("BCNN = %d", BCNN);
}