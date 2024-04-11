#include <stdio.h>

int main() {
    int n;
    printf("Enter your number: ");
    scanf("%d", &n);

TO:
    
    if (n == 0) {
        printf("Even");
        return 0;
    }
    if (n == 1) {
        printf("odd");
        return 0;
    }
    n -= 2;
    goto TO;
    
}
