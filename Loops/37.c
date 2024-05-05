#include <stdio.h>

int main() {
    int n, div, count, x;
    
    printf("Input number: ");
    scanf("%d", &n);
    
    div = 10;
    count = 0;

A:
    x = n / div;
    count++;
    
    if (!(x == 0)) {
        div = div * 10;
        goto A;
    }
    
    printf("%d", count);
    
    return 0;
}
