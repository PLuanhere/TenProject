#include <stdio.h>

unsigned long long HoanVi(int n) {
    unsigned long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int n = 0;
    
    printf("Nhap bao nhieu so (0 <= n <= 2000): ");
    scanf("%d", &n);
    
    if (n < 0 || n > 2000) {
        printf("Gia tri khong hop le!\n");
        return 0;
    }

    printf("So cach toi da de thu %d lan la: %llu\n", n, HoanVi(n));

    return 0;
}
