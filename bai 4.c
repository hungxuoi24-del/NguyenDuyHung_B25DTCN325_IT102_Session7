#include<stdio.h>
int main(){
	int m, n, i, j;
	printf("Nhap chieu dai (so dong): ");
	scanf("%d", &m);
	printf("Nhap chieu rong (so cot): ");
	scanf("%d", &n);
	
	if(m <= 0 || n <= 0){
		printf("Loi, chieu dai va chieu rong phai lon hon 0;\n");
		return 0;
	}
	for(i = 1;i <= m; i++){
		for(j = 1;j <= n;j++){
			printf("*");
		}
		printf("\n");
	}
	
	return 0;
	
}
