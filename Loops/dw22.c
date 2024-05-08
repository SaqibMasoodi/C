#include <stdio.h>

int main() {
    int n = 1, count = 1;

    do {
        printf("%d ", n);
        if (n % 3 == 0) {
            do {
                printf("%d ", n);
                count++;
            } while (count <= 2);
            count = 1;
        }
        n++;
    } while (n <= 10);

    return 0;
}
