#include <stdio.h>

int main() {
    printf("Enter number: ");
    int n;
    scanf("%d", &n);

    int m = 2;  

    A: if (m > n) {
            return 0;
    }
    
    int d = 2;
    
    B: if (d * d > m) {
        printf("%d ", m);
        m++;
        goto A;
    }
    
    if (m % d == 0) {
        m++;
        goto A;
    }
    
    d++;
    goto B;
}
