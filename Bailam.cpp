#include <stdio.h>

// Hàm tính hoán v? P(n, k)
long long perm(int n, int k) {
    long long result = 1;
    for (int i = 0; i < k; i++) {
        result *= (n - i);
    }
    return result;
}

int main() {
    long long total_attempts = 0;
    
    // Tính t?ng s? l?n th? cho d? dài t? 1 d?n 10
    for (int k = 1; k <= 10; k++) {
        total_attempts += perm(10, k);
    }

    // In ra k?t qu?
    printf("So lan thu nhieu nhat la: %lld\n", total_attempts);

    return 0;
}
