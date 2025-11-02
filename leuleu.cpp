#include<stdio.h>

int main() {
	float a = 0;
	float b = 0;
	float c = 0;
	printf("Nhap a: ");
	scanf("%f",&a);
	printf("Nhap b: ");
	scanf("%f",&b);
	printf("Nhap c: ");
	scanf("%f",&c);
	if (a > 0 && b > 0 && c > 0) {
		if (a + b > c && a + c > b && b + c > a) {
			printf("a,b,c la mot tam giac");
		} else {
			printf("a,b,c khong phai la tam giac");
		}
	} else {
		printf("a,b,c phai lon hon 0");
	}
	return 0;
}
