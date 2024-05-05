#include <stdio.h>

int main() {
    int n, div = 10, count = 0, x;
    
    printf("Input number: ");
    scanf("%d", &n);
    
    while (1) {
        x = n / div;
        count++;
        
        while (x == 0) {
            printf("%d", count);
            return 0;
        }
        
        div *= 10;
    }
}
