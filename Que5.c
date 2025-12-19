#include <stdio.h>

int main() {
    int n = 10; 
    int i, j;

    for (i = 0; i < 5; i++) {
    
        for (j = 0; j < 4 - i; j++) {
            printf("_");
        }
        
        for (j = n - i; j <= n; j++) {
            printf("*"); 
        }
        
        printf("\n");
    }

}