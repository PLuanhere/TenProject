#include<stdio.h>

void NhapNgay(int date, int month, int year) {
	printf("Nhap ngay: ");
	scanf("%d",&date);
	printf("Nhap thang: ");
	scanf("%d",&month);
	printf("Nhap nam: ");
	scanf("%d",&year);
	NhapNgay(date,month,year);
}

int main() {
	int a = 0;
	int b = 0;
	int c = 0;
	NhapNgay(a,b,c);
	return 0;
}
