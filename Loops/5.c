#include <stdio.h>

int main() {
    int n;
    printf("Enter your number: ");
    scanf("%d", &n);
    
    int count = 2;

TO:
    
    if (count <= n) {
        printf("%d\n", count);
        count += 2;
        goto TO;
    }
    
    return 0;
}
