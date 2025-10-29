#include <stdio.h>
#include <stdlib.h>

int main ( ){
	
	int a;
	int k = 1;
	printf("Nhap so a:");
	scanf("%d",&a);
	
	if(a == 0){
		printf("sai roi nhap so khac di");
	} else if (a<0){
		printf("-");
		a = abs(a);
	}
	int t = a; // dùng để check lũy thừa	
	while ( t >=10){
		t /=10; //tính toán t có mấy chữ số thì k sẽ tương ứng với bấy nhiêu if 1234 <=> k = 1000
		k*=10; // k tăng dần để tính toán đến các số tiếp theo		
	} printf("Cac chu so tuong ung:");
	
	while ( k>= 1){
	    // chữ sô ngoài cùng bên trái tương ứng với
	    int digit = a / k;
	    printf("%d",digit);
	    a %=k;
	    k/=10;
	}
	printf("\n");
	}