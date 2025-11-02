#include<stdio.h>

int main() {
	int a[2] = {4 , 2};
	int s = &a[1] - &a[0];
	printf("%d",s);
	return 0;
}
