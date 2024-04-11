#include <stdio.h>

int main() {
    int y, z, x = 1;
    printf("Enter number: ");
    scanf("%d", &z);
    
TO:
    y = 2 * x;
    if (x <= z) {
        printf("%d\n", y);
        x++;
        goto TO;
    }
}
