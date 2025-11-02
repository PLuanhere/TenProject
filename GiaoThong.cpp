#include<stdio.h>
#include<windows.h>

#define RED "\033[31m"
#define ORANGE "\033[33m"
#define YELLOW "\033[93m"
#define GREEN "\033[32m"
#define BLUE "\033[34m"
#define INDIGO "\033[35m"
#define VIOLET "\033[95m"
#define RESET "\033[0m"

int main() {
	while(1) {
	printf(RED"Den do");
	Sleep(10000);
	system("cls");
	printf(YELLOW"Den vang");
	Sleep(15000);
	system("cls");
	printf(GREEN"Den xanh");
	Sleep(3000);
	system("cls");
	}
	return 0;
}
