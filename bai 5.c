#include <stdio.h>

int main(){
    int n, temp, digit, sum = 0;

    printf("Nhap mot so nguyen duong: ");
    scanf("%d", &n);

    temp = n;  // luu l?i n d? so sánh sau

    while(temp > 0){
        digit = temp % 10;           // l?y ch? s? cu?i
        sum += digit * digit * digit; // c?ng l?p phuong ch? s?
        temp /= 10;                  // b? ch? s? cu?i
    }

    if(sum == n)
        printf("%d la so Armstrong.\n", n);
    else
        printf("%d khong phai la so Armstrong.\n", n);

    return 0;
}

