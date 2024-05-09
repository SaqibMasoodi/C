#include <stdio.h>

int main() {
    int a = 0, b = 1, z; 

    printf("0 1 ");

    do {
        z = a + b;
        printf("%d ", z);
        a = b;
        b = z;
    } while (1);

    return 0;
}
