#include <stdio.h>

// Ð?nh nghia ki?u phân s?
typedef struct {
    int tu;  // T? s?
    int mau; // M?u s? (m?t s? t? nhiên khác 0)
} PS;

// Hàm nh?p phân s?
void input(PS &phanso) {
    do {
        printf("Nhap tu so: ");
        scanf("%d", &phanso.tu);
        printf("Nhap mau so (khac 0): ");
        scanf("%d", &phanso.mau);
        if (phanso.mau == 0) {
            printf("Mau so phai khac 0. Vui long nhap lai!\n");
        }
    } while (phanso.mau == 0);
}

// Hàm hi?n th? phân s?
void output(PS phanso) {
    if (phanso.mau == 1 || phanso.tu == 0) {
        printf("%d\n", phanso.tu);
    } else {
        printf("%d/%d\n", phanso.tu, phanso.mau);
    }
}

// Hàm tính u?c s? chung l?n nh?t (UCLN)
int ucln(int a, int b) {
    if (b == 0) return a;
    return ucln(b, a % b);
}

// Hàm t?i gi?n phân s?
void toigian(PS *phanso) {
    int gcd = ucln(phanso->tu, phanso->mau);
    phanso->tu /= gcd;
    phanso->mau /= gcd;
    // Ð?m b?o m?u s? luôn duong
    if (phanso->mau < 0) {
        phanso->tu = -phanso->tu;
        phanso->mau = -phanso->mau;
    }
}

// Hàm tính t?ng hai phân s?
PS tong(PS p1, PS p2) {
    PS ketqua;
    ketqua.tu = p1.tu * p2.mau + p2.tu * p1.mau;
    ketqua.mau = p1.mau * p2.mau;
    toigian(&ketqua); // T?i gi?n k?t qu?
    return ketqua;
}

// Hàm tính hi?u hai phân s?
PS hieu(PS p1, PS p2) {
    PS ketqua;
    ketqua.tu = p1.tu * p2.mau - p2.tu * p1.mau;
    ketqua.mau = p1.mau * p2.mau;
    toigian(&ketqua); // T?i gi?n k?t qu?
    return ketqua;
}

int main() {
    PS p1, p2, sum, diff;

    printf("\nNhap phan so thu nhat:\n");
    input(p1);

    printf("\nNhap phan so thu hai:\n");
    input(p2);

    printf("\nPhan so thu nhat: ");
    output(p1);

    printf("Phan so thu hai: ");
    output(p2);

    // Tính t?ng
    sum = tong(p1, p2);
    printf("\nTong hai phan so: ");
    output(sum);

    // Tính hi?u
    diff = hieu(p1, p2);
    printf("Hieu hai phan so: ");
    output(diff);

    return 0;
}

