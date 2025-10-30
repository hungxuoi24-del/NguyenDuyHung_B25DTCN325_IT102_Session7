#include<stdio.h>

int main(){
	int n,digit,rev = 0;
	
	printf("Nhap mot so nguyen: ");
	scanf("%d", &n);
	
	while(n != 0){
		digit = n % 10;
		rev = rev * 10 + digit;
		n = n / 10;
	}
	printf("So nghich dao la: %d\n", rev);
	
	return 0;
}
