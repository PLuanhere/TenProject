#include<stdio.h>

int func(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d", arr[i]);
    }
    return arr[0];
}

int main() {
    int arr[5] = {2,4,5,6,7};
    return !(printf("%d",func(arr, 5)));
}
