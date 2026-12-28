#include<stdio.h>

void numbers(int n) {
    if(n == 0) {
        return;
    }
    if(n<1){
        printf("Invalid number ");
        return;
    }

    printf("%d ", n);
    numbers(n - 1);
}

int main() {
    int n = -10;
    numbers(n);
    return 0;
}