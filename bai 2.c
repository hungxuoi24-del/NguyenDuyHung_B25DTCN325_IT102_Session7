#include <stdio.h>

int main() {
    int n,i,giaithua = 1; 

    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Khong ton tai giai thua cho so am!\n");
    } else {
        for (i = 1; i <= n; i++) {
            giaithua = giaithua * i;
        }
        printf("%d! = %lld\n", n, giaithua);
    }

    return 0;
}

