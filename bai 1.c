#include <stdio.h>

int main() {
    int n, i, so;
    int chan = 0, le = 0;

    printf("Nhap n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        so = i;
        while (so > 0) {
            int d = so % 10;
            if (d % 2 == 0) chan++;
            else le++;
            so /= 10;
        }
    }

    printf("Chu so chan: %d\n", chan);
    printf("Chu so le: %d\n", le);
    return 0;
}


