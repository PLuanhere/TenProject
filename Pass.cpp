#include <stdio.h>
#include <math.h>

int main() {
    int n = 0;
    printf("Nhap so luong nut bam (1 <= n <= 2000): ");
    scanf("%d", &n);
    if(n < 1 || n > 2000) {
    	printf("Khong hop le");
	} else {
    long long result = (1LL << n) - 1;
    printf("So lan thu toi da la: %lld\n", result);
	}
    return 0;
}

