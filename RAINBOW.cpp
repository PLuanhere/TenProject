#include<stdio.h>
#include<windows.h>
#include<stdlib.h>
#include<time.h>

#define RED "\033[31m"
#define ORANGE "\033[33m"
#define YELLOW "\033[93m"
#define GREEN "\033[32m"
#define BLUE "\033[34m"
#define INDIGO "\033[35m"
#define VIOLET "\033[95m"
#define RESET "\033[0m"

int main() {
	int Random = 0;
	int a = 0;
	srand(time(0));
	Random = rand() % 10;
	int dem = 0;
//	while(1) {
//		printf("Nhap so: ");
//		scanf("%d",&a);
//		if(a == Random) {
//			printf(GREEN"You are right"RESET);
//			return 0;
//		} else {
//			printf(RED"You are wrong\n"RESET);
//			Sleep(2000);
//			system("cls");
//		}
//	}
	
	do {
		scanf("%d",&a);
		if(a < Random) {
			printf(RED"Lon\n");
		} else if(a > Random) {
			printf(RED"Nho\n");
		}
		dem++;
	} while (a != Random);
	printf(GREEN"Ban chon dung sau %d lan",dem);
	return 0;	
}
