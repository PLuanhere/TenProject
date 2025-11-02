#include<stdio.h>
#include<ctype.h>

int main() {
	char c;
	scanf("%c",&c);
	char base = islower(c) ? 'a' : 'A';
	c = (c - base + 3) % 26 + base;
	printf("%c",c);
	return 0;
}
