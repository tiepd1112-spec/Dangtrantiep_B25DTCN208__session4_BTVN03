#include <stdio.h>

int main(){
	int b;
	printf("Nhap so nguyen b:");
	scanf("%d",&b);
	if((b%3==0) && (b%5==0)){
		printf("So nguyen vua chia het cho 3 va 5\n");
	}else if(b%3==0){
		printf("So nguyen chia het cho 3\n");
	}else if(b%5==0){
	   printf("So nguyen chia het cho 5\n");
	}else{
		printf("Nhap so khong chia het cho 3 hoac 5\n");
	}
	return 0;
}

