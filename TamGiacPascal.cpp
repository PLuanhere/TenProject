#include <stdio.h>

void printPascalTriangle(int n) {
    for (int i = 0; i < n; i++) {
        // In kho?ng tr?ng d? canh gi?a
        for (int j = 0; j < n - i - 1; j++) {
            printf(" ");
        }

        int value = 1; // Giá tr? ban d?u ? d?u m?i dòng
        for (int j = 0; j <= i; j++) {
            printf("%d ", value);
            // Tính giá tr? ti?p theo trong dòng
            value = value * (i - j) / (j + 1);
        }
        printf("\n");
    }
}

int main() {
    int n;

    printf("Nhap so dong cua tam giac Pascal: ");
    scanf("%d", &n);

    printPascalTriangle(n);

    return 0;
}

