#include <stdio.h>
int deQuyCount = 0;

int func(int num1){
    if(num1 < 1) return deQuyCount;
    num1 % 2 ? num1 += 3 : num1 -= 2;
    deQuyCount++;
    fund(num1);
}

int main() {
    int num1 = 8;
    printf("%d", func(num1));
    return 0;
}
