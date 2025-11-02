#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int main() {
    int answer, guess, attempts = 0;
    int remainingAttempts = 0;
    int difficulty = 2;
    int max = 10;
    int range = 100;
    char choice;
    char choice2;

    system("cls");
    printf("Chon do kho(1 : easy, 2 : medium, 3: hard): ");
    scanf("%d", &difficulty);

    if (difficulty == 1) {
        range = 50;
        max = 15;
    } 
    else if (difficulty == 2) {
        range = 100;
        max = 10;
    }
    else if (difficulty == 3) {
        range = 200;
        max = 5;
    }
    else {
        printf("Muc do khong hop le. Su dung muc do trung binh.\n");
        range = 100;
        max = 10;
    }
    // difficulty
    // 1 easy       0-50        max = 15
    // 2 medium     0-100       max = 10
    // 3 hard       0-200       max = 5

    // khoi tao so ngau nhien
    srand(time(0));
    answer = rand() % range + 1;
    remainingAttempts = max;

    printf("Chao mung ban den voi tro choi doan so!\n");

    // Vong lap de nguoi dung doan
    do {
        printf("Nhap so ban doan (tu 1 den 100): ");
        scanf("%d", &guess);
        attempts++;
        remainingAttempts--;
        system("cls");// xoa man hinh
        if (guess < answer) {
            printf("So ban doan nho hon so bi mat.\n");
        } else if (guess > answer) {
            printf("So ban doan lon hon so bi mat.\n");
        } else {
            printf("Chuc mung! Ban da doan dung so %d sau %d lan thu.\n", answer, attempts);
        }

        if (remainingAttempts > 0) {
            printf("Ban con %d lan thu\n", remainingAttempts);
        }
        
        if (attempts == max && guess != answer) {
            system("cls");
            printf("Ban da het lan thu \n");
            printf("Ban co muon choi lai khong? (y/n): ");
            scanf("%c", &choice);
            if(choice == 'y') {
            	printf("Ban co muon chon lai do kho khong? (y/n): ");
            	scanf("%c",choice2);
            	if(choice2 == 'y') {
            		printf("Chon do kho(1 : easy, 2 : medium, 3: hard): ");
    				scanf("%d", &difficulty);

    				if (difficulty == 1) {
        				range = 50;
        				max = 15;
    				} else if (difficulty == 2) {
					    range = 100;
					    max = 10;
					}
					else if (difficulty == 3) {
					    range = 200;
					    max = 5;
					}
					else {
					    printf("Muc do khong hop le. Su dung muc do trung binh.\n");
					    range = 100;
					    max = 10;
					}
					answer = rand() % range + 1;
					attempts = 1;					
				} 
			} else {
				break;
			}
        }
        
    } while (guess != answer);
    

    return 0;
}
