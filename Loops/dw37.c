#include <stdio.h>

int main() {
    int n, count = 0;

    printf("Input number: ");
    scanf("%d", &n);

    do {
        n = n / 10;
        count++;

        if (n == 0) {
            printf("%d", count);
            return 0;
        }
    } while (1);
}
