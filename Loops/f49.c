#include <stdio.h>

int main() {
    int n, rev = 0, N;
    printf("Input n: ");
    scanf("%d", &n);
    
    N = n; 
    
    while (n > 0) {
        rev = 10 * rev + (n % 10);
        n = n / 10;
    }
    
    if (N == rev) {
        printf("%d is a palindrome", N);
    } else {
        printf("Nu UH");
    }
    
    return 0;
}
