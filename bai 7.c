#include <stdio.h>

int main(){
    int a, b;
    int i, j;  
    printf("Nhap so nguyen a, b: ");
    scanf("%d %d", &a, &b);

    if(a > b){
        int t = a;
        a = b;
        b = t;
    }

    printf("Cac so nguyen to trong khoang [%d, %d]:\n", a, b);

    for (i = a; i <= b; i++){
        if (i < 2) continue;

        int isPrime = 1;
        for (j = 2; j < i; j++){
            if (i % j == 0){
                isPrime = 0;
                break;
            }
        }

        if (isPrime == 1)
            printf("%d ", i);
    }

    printf("\n");
    return 0;
}

