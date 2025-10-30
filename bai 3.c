#include <stdio.h>

int main() {
    int n, so_goc, so_dao = 0, chu_so;

    printf("Nhap mot so nguyen duong: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 0; 
    }

    so_goc = n; 

    while (n > 0) {
        chu_so = n % 10;          
        so_dao = so_dao * 10 + chu_so; 
        n = n / 10;               
    }

    if (so_goc == so_dao)
        printf("%d la so Palindrome.\n", so_goc);
    else
        printf("%d khong phai la so Palindrome.\n", so_goc);

    return 0;
}

