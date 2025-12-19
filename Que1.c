#include <stdio.h>

int main() {
    int num, i;
    long  fact = 1;

    printf("Enter an integer: ");
    scanf("%d", &num);
    if (num < 0) {
        printf("fact is not defined for negative numbers.\n");
    } else {
        for (i = 1; i <= num; i++) {
            fact *= i;
        }
        printf("fact of %d \n", num, fact);
    }

}