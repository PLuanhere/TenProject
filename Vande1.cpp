#include <stdio.h>

typedef struct {
    int tu;  
    int mau; 
} PS;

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

void output(PS phanso) {
    if (phanso.mau == 1 || phanso.tu == 0) {
        printf("%d\n", phanso.tu);
    } else {
        printf("%d/%d\n", phanso.tu, phanso.mau);
    }
}

int ucln(int a, int b) {
    if (b == 0) return a;
    return ucln(b, a % b);
}

void toigian(PS phanso) {
    int gcd = ucln(phanso.tu, phanso.mau);
    phanso.tu /= gcd;
    phanso.mau /= gcd;
    if (phanso.mau < 0) {
        phanso.tu = -phanso.tu;
        phanso.mau = -phanso.mau;
    }
}

PS tong(PS p1, PS p2) {
    PS ketqua;
    ketqua.tu = p1.tu * p2.mau + p2.tu * p1.mau;
    ketqua.mau = p1.mau * p2.mau;
    toigian(ketqua);
    return ketqua;
}

PS hieu(PS p1, PS p2) {
    PS ketqua;
    ketqua.tu = p1.tu * p2.mau - p2.tu * p1.mau;
    ketqua.mau = p1.mau * p2.mau;
    toigian(ketqua);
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

    sum = tong(p1, p2);
    printf("\nTong hai phan so: ");
    output(sum);

    diff = hieu(p1, p2);
    printf("Hieu hai phan so: ");
    output(diff);

    return 0;
}

