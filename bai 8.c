#include <stdio.h>

int main(){
    int n, x, dem = 0, temp;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);

    temp = n;

    if(n < 0) n = -n; 

    while(n > 0){
        int digit = n % 10; 
        if(digit == x)
            dem++;          
        n = n / 10;         
    }

    printf("Chu so %d xuat hien %d lan trong so %d\n", x, dem, temp);

    return 0;
}

