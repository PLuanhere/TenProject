#include<stdio.h>

int F(int n);
int G(int n) {
	if(n==0) return 0;
	return n - F(G(n-1));
}

int F(int n) {
	if(n==0) return 1;
	return n - G(F(n-1));
}
int main() {
	int n = 5;
	printf("%d", F(n) + G(n));
	return 0;
}
