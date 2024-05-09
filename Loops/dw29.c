#include <stdio.h>

int main() {
    int a = 0, b = 1, z, n = 2; 

    printf("0 1 ");

    do {
        z = a + b;
        printf("%d ", z);
        a = b;
        b = z;
        n++;
    } while (n < 10);

    return 0;
}
