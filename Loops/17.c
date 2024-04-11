#include <stdio.h>

int main() {
    int y, x = 1;
    
TO:
    y = 2 * x;
    if (x <= 10) {
        printf("%d\n", y);
        x++;
        goto TO;
    }
}
