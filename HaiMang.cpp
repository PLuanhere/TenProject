#include<stdio.h>

int main() {
	int A[100];
	int countA = 0;
	int B[100];
	int countB = 0;
	printf("Nhap so phan tu A: ");
	scanf("%d",&countA);
	printf("Nhap so phan tu B: ");
	scanf("%d",&countB);
	for(int i = 0; i < countA;i++) {
		scanf("%d",&A[i]);
	}
	for(int j = 0; j < countB;j++) {
		scanf("%d",&B[j]);
	}
	
	int C[100];
    int countC = 0;

    if(countA < countB) {
    	for(int k = 0; k < countB;k++) {
    		if(A[k] == B[k]) {
    			A[k] = C[k];
    			
			}
			printf("%d ",C[k]);
		}
	}
	
	return 0;
}
