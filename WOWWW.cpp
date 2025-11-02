#include<stdio.h>

int acker(int m, int n) {
	if(m==0) return n+1;
	else if(m>0 && m==0) return acker(m-1,1);
	else return acker(m-1,acker(m,n-1));
}

int main() {
	int m = 3;
	int n = 3;
	int res = acker(m,n);
	printf("%d",res);
	return 0;
}
