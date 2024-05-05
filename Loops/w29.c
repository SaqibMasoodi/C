#include <stdio.h>

int main() {
    int a = 0, b = 1, c, count = 2;
    printf("0 1 ");

    while (count < 10) {
        c = a + b;
        a = b;
        b = c;
        printf("%d ", c);
        count++;
    }
    return 0;
}
